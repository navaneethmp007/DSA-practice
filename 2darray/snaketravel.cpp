#include<iostream>
using namespace std;
int main(){
    int m;
    cout<<"enter the number of rows : ";
    cin>>m;
    int n;
    cout<<"enter the number of columns : ";
    cin>>n;
    int a[m][n];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>a[i][j];
        }
    }
    //actual code
    for(int i=0;i<m;i++){
        if(i%2 == 0){
            for(int j=0;j<n;j++){
                cout<<a[i][j]<<" ";
            }
            cout<<endl;
        }
        else{
            for(int j=n-1;j>=0;j--){
                cout<<a[i][j]<<" ";
            }
            cout<<endl;
        }
    }
}