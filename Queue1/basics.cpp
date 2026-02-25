#include<iostream>
#include<queue>
#include<stack>
using namespace std;
int main(){
    queue<int> q;
    //push size pop front back
    int n;
    cout<<"Enter size of queue : ";
    cin>>n;
    cout<<"enter queue : "<<endl;
    for(int i=1;i<=n;i++){
        int x;
        cout<<i<<": ";
        cin>>x;
        q.push(x);
    }
    cout<<endl;
    cout<<q.front()<<" "<<q.back()<<endl;
    q.pop();
    cout<<q.front()<<" "<<q.back()<<endl;

    //display
    int w = q.size();
    for(int i=0;i<w;i++){
        int x = q.front();
        cout<<x<<" ";
        q.pop();
        q.push(x);
    }
    cout<<endl;
    // reverse order of queue using stack!!!!!!!
    stack<int> st;
    //empty the queue into stack
    while(q.size()>0){
        int x = q.front();
        q.pop();
        st.push(x);
    }
    //empty the stack into Q
    while(st.size()>0){
        int x = st.top();
        st.pop();
        q.push(x);
    }
    //display reverse
    for(int i=0;i<w;i++){
        int x = q.front();
        cout<<x<<" ";
        q.pop();
        q.push(x);
    }
}