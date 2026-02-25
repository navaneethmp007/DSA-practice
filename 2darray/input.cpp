#include<iostream>
using namespace std;
int main(){
    int m;
    cout<<"enter the number of rows : ";
    cin>>m;
    int n;
    cout<<"enter the number of columns : ";
    cin>>n;
    int arr[m][n];
    cout<<"enter the table elements : ";
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }
    cout<<"output : ";
     for(int i=0;i<m;i++){//i = row number
        for(int j=0;j<n;j++){// j = column
    cout<<arr[i][j]<<" ";
        } 
        cout<<endl;
    }
}