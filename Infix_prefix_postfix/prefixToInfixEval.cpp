#include<iostream>
#include<stack>
using namespace std;
string solve(string a,string b,char ch){
    string s = "";
    s += a;
    s.push_back(ch);
    s += b;
    return s;
}
int main(){
    string s = "-/*+79483";
    int n = s.length();
    stack<string> val;
    for(int i=n-1;i>=0;i--){
        if(s[i]>=48 && s[i]<=57){
            val.push(to_string(s[i]-48));
        }
        else{
            //work
            string val1 = val.top();
            val.pop();
            string val2 = val.top();
            val.pop();
            string ans = solve(val1,val2,s[i]);
            val.push(ans);
        }
    }
    cout<<val.top()<<endl;
}