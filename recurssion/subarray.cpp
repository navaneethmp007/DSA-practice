#include<iostream>
#include<vector>
using namespace std;
void display(vector<int> v,int arr[],int n,int idx){
    if(idx==n){
        for(int i=0;i<v.size();i++){
            cout<<v[i]<<" ";
        }
        cout<<endl;
        return;
    }
    
    display(v,arr,n,idx+1);

    if((v.size()==0) || (arr[idx-1]==v[v.size()-1])){
    v.push_back(arr[idx]);
    display(v,arr,n,idx+1);
    }
}
int main(){
int arr[] = {1,2,3,4};
int n = sizeof(arr)/sizeof(arr[0]);
 vector<int> v;
display(v,arr,n,0);
}