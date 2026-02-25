//Brute force O(n²)
// #include<iostream>
// using namespace std;
// int main(){
//     int arr[] = {3,1,2,5,4,6,2,3};
//     int n = sizeof(arr)/sizeof(arr[0]);
//     for(int i = 0;i<n;i++){
//         int x = arr[i];
//         for(int j=i+1;j<n;j++){
//             if(arr[j]>arr[i]){
//                 arr[i] = arr[j];
//                 break;
//             }
//         }
//         if(arr[i]==x) arr[i] = -1;
//     }
//     for(int i=0;i<n;i++){
//         cout<<arr[i]<<" ";
//     }
// }
#include<iostream>
#include<stack>
using namespace std;
int main(){
    int arr[] = {3,1,2,5,4,6,2,3};
    int n = sizeof(arr)/sizeof(arr[0]);
    //POP ANS PUSH
    stack<int> st;
    int nge[n];
    nge[n-1] = -1;
    st.push(arr[n-1]);
    for(int i=n-2;i>=0;i--){
        //pop allele smaller than arr[i]
        while(st.size()>0 && st.top()<=arr[i]){
            st.pop();
        }
        //marks the ans
        if(st.size()==0) nge[i] = -1;
        else nge[i] = st.top();
        //push
        st.push(arr[i]);
    }
    for(int i=0;i<n;i++){
        cout<<nge[i]<<" ";
    }
}