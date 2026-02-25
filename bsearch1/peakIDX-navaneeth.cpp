#include<iostream>
using namespace std;
int main(){
    int arr[] = {1,2,3,5,6,4,2};
    int n = sizeof(arr)/sizeof(arr[0]);
    int low =1;//because form question given that firat and last element cannot be peak
    int high = n-2;
    // linear search O(n)
//    for(int i=0;i<n;i++){
//     if(arr[i]>arr[i+1] && arr[i]>arr[i-1]) cout<<i;
//    }


//    binary search O(log(n))
bool flag = false;
while(low<=high){
    int mid = (low+high)/2;
    if(arr[mid]>arr[mid+1] && arr[mid]>arr[mid-1]){
        cout<<mid;
        flag = true;
        break;
        }
    else if(arr[mid]>arr[mid+1]) high = mid -1;
    else low = mid + 1;
}
if(flag == false) cout<<high;
}