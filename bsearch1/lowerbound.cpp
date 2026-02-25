#include<iostream>
using namespace std;
int main(){
    int arr[] = {1,2,4,5,9,15,18,21,24};//sorted array
    int x = 22;//finding lower bound of x
    int n = sizeof(arr)/sizeof(arr[0]);
    //linear search time complecity : O(n)
    // for(int i=0;i<n;i++){
    //     if(arr[i]>=x){
    //         cout<<arr[i-1];
    //         break;
    //     } 
    // }
    int low = 0;
    int high = n-1;
    bool flag = 0;
    while(low<=high){//imp to keep low<"=" bwcause loop will run infanite times
        int mid = (low+high)/2;
        if(arr[mid]==x) {
            flag = 1;
            cout<<arr[mid-1];//for upper bound arr[mid+1]
            break;
    }
    else if(arr[mid]<x) low = mid+1;
    else high = mid-1;
}
if(flag==false) {
    cout<<arr[high]<<endl;//lower bound
    cout<<arr[low]<<endl;//upper bound
}
}