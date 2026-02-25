#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<int> st;
    stack<int> temp;
    stack<int> help;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);


    while(st.size()>0){
        temp.push(st.top());
        st.pop();
    }

    while(temp.size()>0){
        help.push(temp.top());
        temp.pop();
    }
    
    while(help.size()>0){
        st.push(help.top());
        help.pop();
    }

    while(st.size()>0){
        cout<<st.top()<<" ";
        temp.push(st.top());
        st.pop();
    }
    cout<<endl;
}