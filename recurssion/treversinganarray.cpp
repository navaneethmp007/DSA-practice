#include<iostream>
using namespace std;
void treverse(int a[],int n,int idx){
    if(idx==n) return;
    cout<<a[idx]<<" ";
    treverse(a,n,idx+1);
}
int main(){
    int arr[] = {1,2,3,4,5};
    int n = sizeof(arr)/sizeof(arr[0]);
    treverse(arr,n,0);
}