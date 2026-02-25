#include<iostream>
using namespace std;
int main(){
    int arr[] = {0,1,2,3,4,5,6,7,8,9};
    int n = sizeof(arr)/sizeof(arr[0]);
    // linear search     TC = O(n)
    // for(int i=0;i<n;i++){
    // if(arr[i]!=i){
    //     cout<<"smallest missing is : "<<i;
    //     break;
    // }
    // }


    // binary search    TC = O(log(n))
    int lo = 0;
    int hi = n-1;
    int ans = -1;
    while(lo<=hi){
        int mid = (lo+hi)/2;
        if(arr[mid]==mid) lo = mid+1;
        else{
          ans = mid;
          hi = mid-1;  
        }
    }
    if(ans==-1) cout<<hi+1;//simply written by me not nessosory ie if no missing number you can return -1;
    else cout<<ans;
}