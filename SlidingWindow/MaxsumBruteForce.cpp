#include<iostream>
#include<climits>
using namespace std;
int main(){
    int arr[] = {7,1,2,5,8,4,9,3,6};
    int n = sizeof(arr)/sizeof(arr[0]);
    int k = 3;
    int mxsum = INT_MIN;
    for(int i=0;i<=n-k;i++){
      int s = 0;
        for(int j=i;j<i+k;j++){
            s += arr[j]; 
        }
        mxsum = max(s,mxsum);
    }
    cout<<mxsum;
}