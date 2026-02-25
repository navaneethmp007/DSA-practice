#include<iostream>
using namespace std;
int main(){
    int m;
    cout<<"enter the no of rows : ";
    cin>>m;
    int n;
    cout<<"enter the number of columns : ";
    cin>>n;
    int a[m][n];
    cout<<"enter the tabel elements : ";
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>a[i][j];
        }
    }
    int count =0;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            count = count + a[i][j];
        }
    }
    cout<<"sum is : "<<count;
}