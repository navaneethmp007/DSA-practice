#include<iostream>
#include<stack>
using namespace std;
void displayrev(stack<char>&st){
    if(st.size()==0) return;
    char topele = st.top();
    st.pop();
    displayrev(st);
    cout<<topele<<" ";
    st.push(topele);
}
int main(){
    string s = "aaabbcddaabffg";
    stack<char> st;
    st.push(s[0]);
    for(int i=1;i<s.length();i++){
       if(st.top()==s[i]) continue;
       else{
        st.push(s[i]);
       }
    }
    displayrev(st);
}