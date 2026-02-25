#include<iostream>
using namespace std;
int main(){
    int m;
    cout<<"enter the number of rows for 1 st array : ";
    cin>>m;
     int n;
    cout<<"enter the number of columns for 1 st array : ";
    cin>>n;
    int x;
    cout<<"enter the number of rows for 2nd array : ";
    cin>>x;
     int y;
    cout<<"enter the number of columns for 2nd array : ";
    cin>>y;
    if(n==x){
        //taking array input
        int a[m][n];
        int b[x][y];
        cout<<" ENTER THE FIRST MATRIX : ";
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                cin>>a[i][j];
            }
        }
        cout<<"ENTER THE SECOND MATRIX : ";
        for(int i=0;i<x;i++){
            for(int j=0;j<y;j++){
                cin>>b[i][j];
            }
        }
        //actual multiplication
        int c[m][y];
        for(int i=0;i<m;i++){
            for(int j=0;j<y;j++){//treversing the matrix c
                c[i][j] = 0;
                for(int k=0;k<n;k++){//actual multiplication of matrix c
                    c[i][j] += a[i][k] * b[k][j];
                }
            }
        }
        for(int i=0;i<m;i++){
            for(int j=0;j<y;j++){
                cout<<c[i][j]<<" ";
            }
            cout<<endl;
        }
    }
    else cout<<"matrix cannot be multiplied ";

}