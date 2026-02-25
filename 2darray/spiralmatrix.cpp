#include<iostream>
#include<climits>
using namespace std;
int main(){
    //taking input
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
//treversing
    int minrow = 0;
    int mincol = 0;
    int maxrow = m-1;
    int maxcol = n-1;
    while(minrow<=maxrow && mincol<=maxcol){
        //right
        for(int i=mincol;i<=maxcol;i++){
            cout<<arr[minrow][i]<<" ";
        }
        minrow++;
        if(minrow>maxrow || mincol>maxcol) break;
         //down
        for(int i = minrow;i<=maxrow;i++){
            cout<<arr[i][maxcol]<<" ";
        }
        maxcol--;
        if(minrow>maxrow || mincol>maxcol) break;
        //left
        for(int i=maxcol;i>=mincol;i--){
            cout<<arr[maxrow][i]<<" ";
        }
        maxrow--;
        if(minrow>maxrow || mincol>maxcol) break;
        //up
        for(int i= maxrow;i>=minrow;i--){
            cout<<arr[i][mincol]<<" ";
        }
        mincol++;
    }
    }
