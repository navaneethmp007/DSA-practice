#include<iostream>
#include<stack>
using namespace std;
void pushatbottom(stack<int> &temp,int val){
    if(temp.size()==0){
        temp.push(val);
        return;
    }
    int topele = temp.top();
    temp.pop();
    pushatbottom(temp,val);
    temp.push(topele);
}
void nava(stack<int>&temp){
    if(temp.size()==1) return;
    int topele = temp.top();
    temp.pop();
    nava(temp);
    pushatbottom(temp,topele);
}
int main(){
    stack<int> st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);

    nava(st);

    while(st.size()>0){
        cout<<st.top()<<" ";
        st.pop();
    }

}