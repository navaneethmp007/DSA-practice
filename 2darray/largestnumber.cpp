#include<iostream>
#include<climits>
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
int max = INT_MIN;//r max = arr[0][0];
for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        if(max<arr[i][j]) max = arr[i][j];
    }
} 
cout<<max;
    }
