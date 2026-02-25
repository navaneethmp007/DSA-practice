//given an arrya with N distinct elements convert the given array to a form where 
//sll elements are in the range of 0 to n-1.the order of elemets is same
// ie 0 take the place of lowest elements
#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int main(){
    int arr[] = {19,12,23,8,16};
    int n = sizeof(arr)/sizeof(arr[0]);
    vector<int> v(n,0);//0 means not visited
    int x = 0;
    for(int i=0;i<n;i++){
        int min = INT_MAX;
        int mindex = -1;
        for(int j=0;j<n;j++){
            if(v[j]==1) continue;//if array is alreay visited then dont visit it again
            else{
                if(min>arr[j]){
                    min = arr[j];
                    mindex = j;
                }
            }
        }
        arr[mindex] = x;
        x++;
        v[mindex] = 1; 
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}