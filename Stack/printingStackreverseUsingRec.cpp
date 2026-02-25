#include<iostream>
#include<stack>
using namespace std;
void nava(stack<int> &temp){
    if(temp.empty()) return;
    int topele = temp.top();
    temp.pop();
    nava(temp);
    cout<<topele<<" ";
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

    nava(st);
}