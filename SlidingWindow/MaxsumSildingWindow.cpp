#include<iostream> 
#include<climits>
using namespace std;
int main(){
    int arr[] = {7,1,2,5,8,4,9,3,6};
    int n = sizeof(arr)/sizeof(arr[0]);
    int k = 3;
    int mxsum = INT_MIN;
    int presum = 0;
    for(int i=0;i<k;i++){
        presum += arr[i];
    }
    int i = 1;
    int j = k;
    //sliding window algorithm
    while(j<n){
       int cursum = presum + arr[j] - arr[i-1];
        if(mxsum<cursum){
            mxsum = cursum;
        }
        presum = cursum;
        i++;
        j++;
    }
    cout<<mxsum;
}