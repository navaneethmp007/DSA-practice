#include<iostream>
#include<stack>
using namespace std;
int main(){
    int arr[] = {3,1,2,5,4,6,2,3};
    int n = sizeof(arr)/sizeof(arr[0]);
    int pge[n];
    pge[0] = -1;
    stack<int>st;
    st.push(pge[0]);
    for(int i=0;i<n;i++){
      //pop allele smaller than arr[i]
      while(st.size()>0 && st.top()<=arr[i]){
        st.pop();
    }
    //marks the ans
    if(st.size()==0) pge[i] = -1;
    else pge[i] = st.top();
    //push
    st.push(arr[i]);
}
for(int i=0;i<n;i++){
    cout<<pge[i]<<" ";
}
}