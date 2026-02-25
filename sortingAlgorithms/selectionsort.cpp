#include<iostream>
#include<climits>
using namespace std;
int main(){
    int arr[]= {5,3,1,4,2};
    int n = sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n-1;i++){
        int mini = INT_MAX;
        int mindex = -1;//i missed only this step , rest I did on my own
        for(int j=i;j<n;j++){
            if(mini>arr[j]) {
                mini = arr[j];
                mindex = j;
            }
        }
        swap(arr[i],arr[mindex]);
    }
    for(int ele : arr){//for each loop same as for loops used to itreate array and vectors
        cout<<ele<<" ";
    }
}