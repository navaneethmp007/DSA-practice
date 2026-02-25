#include<iostream>
#include<queue>
#include<stack>
using namespace std;
int main(){
    // queue<int> q;
    // int k = 2;
    // q.push(10);
    // q.push(20);
    // q.push(30);
    // q.push(40);
    // q.push(50);
    // int n = q.size();
    // stack<int> st;
    // for(int i=1;i<=n;i++){
    //     st.push(q.front());
    //     q.pop();
    // }
    // stack<int> st2;
    // for(int i=1;i<=n-k;i++){
    //     st2.push(st.top());
    //     st.pop();
    // }
    // for(int i=1;i<=k;i++){
    //     q.push(st.top());
    //     st.pop();
    // }
    // for(int i=1;i<=n-k;i++){
    //     q.push(st2.top());
    //     st2.pop();
    // }
    // for(int i=1;i<=n;i++){
    //     cout<<q.front()<<" ";
    //     q.pop();
    // }
    // return 0;

    //OR
    queue<int> q;
    int k = 2;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    int n = q.size();
    stack<int> st;
    for(int i=1;i<=k;i++){
        st.push(q.front());
        q.pop();
    }
    for(int i=1;i<=k;i++){
        q.push(st.top());
        st.pop();
    }
    for(int i=1;i<=n-k;i++){
        int w = q.front();
        q.pop();
        q.push(w);
    }
    for(int i=1;i<=n;i++){
        cout<<q.front()<<" ";
        q.pop();
    }
    return 0;

}