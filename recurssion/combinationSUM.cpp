#include<iostream>
#include<vector>
using namespace std;
void combination(vector<int> v,int arr[],int n,int target,int idx){
    if(target==0){
        for(int i=0;i<v.size();i++){
            cout<<v[i]<<" ";
        }
        cout<<endl;
        return;
        }
    if(target<0) return;
    for(int i=idx;i<n;i++){
        v.push_back(arr[i]);
        combination(v,arr,n,target-arr[i],i);
        v.pop_back();//imp step because for next iteration we get[2,3] but we need is only [3] so it is mandotary to remove 2 before adding 3
    }
}
int main(){
   int arr[] = {2,3,5};
   vector<int> v;
   int n = sizeof(arr)/sizeof(arr[0]);
   int target = 8;
   combination(v,arr,n,target,0);
}