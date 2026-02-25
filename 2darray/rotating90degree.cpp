#include<iostream>
using namespace std;
int main(){
    int m;
    cout<<" enter the number of rows and columns : ";
    cin>>m;
    int a[m][m];
    for(int i=0;i<m;i++){
        for(int j=0;j<m;j++){
            cin>>a[i][j];
        }
    }
     // step 1: take transpose
     for(int i=0;i<m;i++){
        for(int j=i+1;j<m;j++){
            int temp = a[i][j];
            a[i][j] = a[j][i];
            a[j][i] = temp;
        }
     }
     //step 2:reversing each row
    for(int k=0;k<m;k++){
        int i=0;
        int j=m-1;
        while(i<=j){
            int temp = a[k][i];
            a[k][i] = a[k][j];
            a[k][j] = temp;
            i++;
            j--;
        }   
         }
        for(int i=0;i<m;i++){
        for(int j=0;j<m;j++){
            cout<<a[i][j]<<" ";
        }
    cout<<endl;
     }
}