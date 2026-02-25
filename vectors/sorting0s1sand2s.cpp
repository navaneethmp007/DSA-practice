#include<iostream>
#include<vector>
using namespace std;
void display(vector<int> &x){
    for(int i=0;i<x.size();i++){
        cout<<x[i]<<" ";
    }
    cout<<endl;
}
void sort012(vector<int> &v){
    int noz = 0;
    int noo = 0;
    int notw = 0;
    for(int i=0;i<v.size();i++){
        if(v[i]==0) noz++; 
        if(v[i]==1) noo++; 
    }
    for(int i=0;i<v.size();i++){
        if(i<noz) v[i]=0;
        else if(i<(noz+noo)) v[i] = 1;
        else v[i]=2;
    }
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
    sort012(v);
    display(v);
}
