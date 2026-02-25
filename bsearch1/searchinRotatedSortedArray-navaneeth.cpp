#include<iostream>
using namespace std;
int main(){
    int arr[] = {28,33,1,3,4,8,20};
    int x = 8;
    int n = sizeof(arr)/sizeof(arr[0]);
    int low = 0;
    int high = n-1;
    //finding piovet
    int piovet = -1;//smallest element int the array is piovet but let it be any value initially
    while(low<=high){   
        int mid = (low+high)/2;
          if(mid==0) low = mid - 1;
        else if(mid == n-1) high = mid + 1;
    else if(arr[mid]<arr[mid+1] && arr[mid]<arr[mid-1]){
        piovet = mid;
        break;
    }
    else if(arr[mid]>arr[mid+1] && arr[mid]>arr[mid-1]){
        piovet = mid + 1;//because now mid is hightes element
        break;
    }
   else if(arr[mid]>arr[high]) low = mid + 1;
    else high = mid - 1;//else when (arr[mid]<arr[high])
    }
    // if arry is already sorted you wont get any va;lue for piovet
     bool flag = false;
    if(piovet==-1){
        low = 0;
        high = n - 1;
        while(low<=high){
            int mid = (low+high)/2;
           if(arr[mid]==x){
                cout<<mid;
            flag = true;
            break;
            } 
            else if(arr[mid]>x) high = mid-1;
            else low = mid + 1;
        } 
    }

    if(x>arr[0] && x<arr[piovet-1]){
        low = 0;
        high = piovet - 1;
        while(low<=high){
            int mid = (low+high)/2;
            if(arr[mid]==x){
                cout<<mid;
            flag = true;
            break;
            } 
            else if(arr[mid]>x) high = mid-1;
            else low = mid + 1;
        }
    }

    else{
         low = piovet;
        high = n-1;
        while(low<=high){
            int mid = (low+high)/2;
            if(arr[mid]==x){
                cout<<mid;
            flag = true;
            break;
            } 
            else if(arr[mid]>x) high = mid-1;
            else low = mid + 1;
        }
    }
    
    if(flag == false) cout<<"target not found in array";
}