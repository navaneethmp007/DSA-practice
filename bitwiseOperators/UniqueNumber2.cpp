#include<iostream>
using namespace std;
// not understood try again
int main(){
    int arr[] = {1,2,1,3,2,5};
    int n = sizeof(arr)/sizeof(arr[0]);
    int res = 0;
    for(int i=0;i<n;i++){
        res = res^arr[i];
    }
    cout<<res<<endl;
    int temp = res;
    int k = 0;
    while(true){
        if((temp & 1)==1){
            break;
        }
        temp = temp>>1;
        k++;
    }
    int retvl = 0;
    for(int i=0;i<n;i++){
        int num = arr[i];
        if((num>>k)&1 == 1) retvl^=num;
    }
    cout<<retvl<<endl;
    cout<<(retvl^res);
}