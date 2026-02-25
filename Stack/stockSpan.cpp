#include<iostream>
#include<stack>
using namespace std;
int main(){
    int arr[] = {100,80,60,81,70,60,75,85};
    int n = sizeof(arr)/sizeof(arr[0]);
    int pge[n];
    pge[0] = -1;
    stack<int>st;
    st.push(0);
    for(int i=0;i<n;i++){
      //pop allele smaller than arr[i]
      while(st.size()>0 && arr[st.top()]<=arr[i]){
        st.pop();
    }
    //marks the ans
    if(st.size()==0) pge[i] = -1;
    else pge[i] = st.top();
    pge[i] = i-pge[i];
    //push
    st.push(i);
}

for(int i=0;i<n;i++){
    cout<<pge[i]<<" ";
}
}