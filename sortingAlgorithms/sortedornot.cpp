#include<iostream>
using namespace std;
int main(){
    int arr[] = {1,2,3,4,5};
    int n = 5;
    bool flag = false;
    for(int i=0;i<n-1;i++){
        if(arr[i]>arr[i+1]){
            flag = true; 
            break;
        } 
    }
    if(flag == true) cout<<"the array is not sorted";
    else cout<<"array is  sorted";
}