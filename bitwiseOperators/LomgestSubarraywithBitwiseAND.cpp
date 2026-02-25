#include<iostream>
#include<climits>
using namespace std;
int main(){
    int arr[] = {12,3,1,6,1,6,6,6,6,4,3,8,13,13,13,13,1};
    int n = sizeof(arr)/sizeof(arr[0]);
    int ans = 0;
    int maxe = INT_MIN;
    int count = 0;
    for(int i=0;i<n;i++){
        if(arr[i]>maxe){
            maxe = arr[i];
            count = 1;
        }
        else if(arr[i]==maxe){
            count++;  
        }
        ans = max(ans,count);
    }
    cout<<ans;
    return 0;
}