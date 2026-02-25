#include<iostream>
#include<queue>
#include<stack>
using namespace std;
int main(){
    queue<int> q;
    for(int i=1;i<=8;i++){
        q.push(i);
    }

    int n = q.size();
    stack<int> st;
    for(int i=1;i<=n/2;i++){
        st.push(q.front());
        q.pop();
    }

    while(st.size()>0){
        q.push(st.top());
        st.pop();
    }

    for(int i=1;i<=n/2;i++){
        st.push(q.front());
        q.pop();
    }

    while(st.size()>0){
        q.push(st.top());
        st.pop();
        q.push(q.front());
        q.pop();
    }

    while(q.size()>0){
        st.push(q.front());
        q.pop();
    }
    while(st.size()>0){
        q.push(st.top());
        st.pop();
    }
    
    while(q.size()>0){
        cout<<q.front()<<" ";
        q.pop();
    }
}