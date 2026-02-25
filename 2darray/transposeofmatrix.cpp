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
    cout<<endl<<endl;
    //printing transpose for same maxtrix
    // for(int j=0;j<n;j++){
    //     for(int i=0;i<m;i++){
    //         cout<<a[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }
//storing the transpose in different matrix
int t[n][m];//ulta row and coulmn from original
for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        t[i][j] = a[j][i];
    }
}
for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        cout<<t[i][j]<<" ";
    }
    cout<<endl;
}
}