#include<iostream>
using namespace std;
int main(){
    int m;
    cout<<"enter the number of rows: ";
    cin>>m;
    int n;
    cout<<"enter the number of columns: ";
    cin>>n;
    int a[m][n];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){ 
            cin>>a[i][j];
         }
    }
    //making first cloums 1
for(int i=0;i<m;i++){
    if(a[i][0]==0){
   // flip
         for(int j=0;j<n;j++){
            if(a[i][j]==0) a[i][j] = 1;
             else a[i][j] = 0;
        }
    }   
}    
     //flipping the columns
     for(int j=0;j<n;j++){
        int noz = 0;
        int noo = 0;
        for(int i=0;i<m;i++){
            if(a[i][j]==0) noz++;
            else noo++;
        }
        if(noz>noo){
            for(int i=0;i<m;i++){
                if(a[i][j]==0) a[i][j] = 1;
                else a[i][j] = 0;
            }
        }
     }
     int count=0;
     for(int i=0;i<m;i++){
        int pro = 1;
        for(int j=0;j<n;j++){
           count += a[i][j]*pro;
           pro *= 2;
        }
     }
     cout<<count;
}