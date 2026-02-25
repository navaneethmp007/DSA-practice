#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void display(vector<int> &x){
    for(int i=0;i<x.size();i++){
        cout<<x[i]<<" ";
    }
    cout<<endl;
}
void nextpermu(vector<int> &v){
    int idx=-1;
    int n = v.size();
    for(int i=n-2;i>=0;i--){
        if(v[i]<v[i+1]){
            idx = i;
         break;
        }
    }
if(idx == -1){
    reverse(v.begin(),v.end());
    return;
 } 
reverse(v.begin()+idx+1,v.begin()+n);
int j = -1;
for(int i = idx+1;i<n;i++){
    if(v[i]>v[idx]){
        j = i;
        break;
    }
}
int temp = v[idx];
v[idx] = v[j];
v[j] = temp;
}
int main(){
 vector<int> v;
    int n;
    cout<<"enter the numer of elements : ";
    cin>>n;
    cout<<"enter the array elements : ";
 for(int i=0;i<n;i++){
        int q;
        cin>>q;
        v.push_back(q);
    }
    display(v);
    nextpermu(v);
    display(v);
}
