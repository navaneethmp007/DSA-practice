#include<iostream>
using namespace std;
int main(){
  int arr[] = {5,4,6,1,3,2};
    int n = sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n-1;i++){
        bool flag = true;// array sorted anta assume madko
          for(int j=0;j<n-1-i;j++){
         if(arr[j]>arr[j+1]){
            swap(arr[j],arr[j+1]);
            flag = false;//endaru swap adre arr unsorted anta aduke flag na false
         }
         }
         if(flag==true){//true andre elements swap agilla ie array is sorted
            break;
         }
    }
    for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
}
}
