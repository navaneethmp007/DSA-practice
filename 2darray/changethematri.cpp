#include<iostream>
#include<climits>
using namespace std;
int main(){
    int m;
    cout<<"enter the number of rows and columns : ";
    cin>>m;
    int arr[m][m]; cout<<endl;
    for(int i=0;i<m;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
        }
    }
    //trnaspose in the same matrix
    // for(int i=0;i<m;i++){
    //     for(int j=0;j<m;j++){
    //         if(i<j) {
    //             int temp;
    //             temp = arr[i][j];
    //             arr[i][j] = arr[j][i];
    //             arr[j][i] = temp;
    //         }
    //     }
    // }
    //or below
    
     for(int i=0;i<m;i++){
        for(int j=i+1;j<m;j++){
           
                int temp;
                temp = arr[i][j];
                arr[i][j] = arr[j][i];
                arr[j][i] = temp;
        }
    }
    cout<<endl;
    for(int i=0;i<m;i++){
        for(int j=0;j<m;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}