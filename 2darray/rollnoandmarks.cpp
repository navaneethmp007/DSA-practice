#include<iostream>
using namespace std;
int main(){
    // int arr[2][4];
    // for(int i=0;i<2;i++){
    //     for(int j=0;j<4;j++){
    //         cin>>arr[i][j];
    //     }
    // }
    //  for(int i=0;i<2;i++){//i = row number
    //     for(int j=0;j<4;j++){// j = column
    // cout<<arr[i][j]<<" ";
    //     } 
    //     cout<<endl;
    // }
     int arr[4][2];
    for(int i=0;i<4;i++){
        for(int j=0;j<2;j++){
            cin>>arr[i][j];
        }
    }
    cout<<"OUTPUT";
     for(int i=0;i<4;i++){//i = row number
        for(int j=0;j<2;j++){// j = column
    cout<<arr[i][j]<<" ";
        } 
        cout<<endl;
    }
}