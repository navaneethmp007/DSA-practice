#include<iostream>
using namespace std;
int main(){
    int m;
    cout<<"enter the number of rows : ";
    cin>>m;
     int n;
    cout<<"enter the number of cols : ";
    cin>>n;
    int a[m][n];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>a[i][j];
        }
    }
    int x;
    cout<<"enter the number to be searched : ";
    cin>>x;
    int i=0;
    int j=n-1;
    while(j>=0 && i<=m-1){
        if(a[i][j]==x) cout<<"true";
        else if(a[i][j]>x) j--;
        else i++;
    }
   cout<<"false";
}