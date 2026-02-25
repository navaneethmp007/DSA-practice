#include<iostream>
#include<stack>
using namespace std;
void nava(stack<int> &temp,int val){
    if(temp.size()==0){
        temp.push(val);
        return;
    }
    int topele = temp.top();
    temp.pop();
    nava(temp,val);
    temp.push(topele);
}
int main(){
    stack<int> st;
    stack<int> temp;
    stack<int> help;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);

    nava(st,100);

    while(st.size()>0){
        cout<<st.top()<<" ";
        st.pop();
    }
}