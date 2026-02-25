#include<iostream>
#include<stack>
using namespace std;
int priority(char ch){
    if(ch=='+' || ch=='-') return 1;
    else return 2;
}
int solve(int a,int b,char ch){
    if(ch=='+') return (a+b);
    else if(ch=='-') return (a-b);
    else if(ch=='*') return (a*b);
    else return (a/b);
}
int main(){
    string s = "2+6*4/8-3";
    cout<<s;
    //we need two stack
    stack<int> val;
    stack<char> op;//operator
    for(int i=0;i<s.length();i++){
        if(s[i]>=48 && s[i]<=57){//comparing char with int compares ascii value of integer
            val.push(s[i]-48);
        }
        else{// s[] is not a igit it is a operator
            if(op.size()==0 || priority(s[i])>priority(op.top())) op.push(s[i]);
            else{
                while(op.size()>0 && priority(s[i])<=priority(op.top())){
                    char ch = op.top();
                    op.pop();
                    int val2 = val.top();
                    val.pop();
                    int val1 = val.top();
                    val.pop();
                    int ans = solve(val1,val2,ch);
                    val.push(ans);
                }
                op.push(s[i]);
            }
        }
    }
    //the operator stack have values
    while(op.size()>0){
        char ch = op.top();
        op.pop();
        int val2 = val.top();
        val.pop();
        int val1 = val.top();
        val.pop();
        int ans = solve(val1,val2,ch);
        val.push(ans);
    }
    cout<<endl<<"ans: "<<val.top()<<" ";
}