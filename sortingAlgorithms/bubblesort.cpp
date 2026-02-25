#include<iostream>
using namespace std;
int main(){
  int arr[] = {5,4,6,1,3,2};
    int n = sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n-1;i++){//n-1 passes
         //treverse in arr
        //  for(int j=0;j<n-1;j++){//n-1 because n th case is covered in n -1 ie arr[n] kotre compare arr[n] mathe arr[n+1] jote agute which is out of bound of array
          for(int j=0;j<n-1-i;j++){//n-1-i vip idrnda nenu extra check madtirodu huliyute for confo dry run above nd this!!!!!!!!!!
         if(arr[j]>arr[j+1]){
            //swap
            swap(arr[j],arr[j+1]);
         }
         }
    }
    for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
}
}
//diff b/w the obove for loops (ie n-1 and n-1-i) is TC ie for n-1 TC = O(n^2) and for n-1-i TC = O(n^/2) which is same but for bigger vales it matter