#include<iostream>
#include<vector>
using namespace std;
void display(vector<int> &x){
    for(int i=0;i<x.size();i++){
        cout<<x[i]<<" ";
    }
    cout<<endl;
}
void sort01(vector<int> &v){
    int noo=0;
    int noz=0;
    for(int i=0;i<v.size();i++){
        if(v[i]==0) noz++;
        else noo++;
    }
      for(int i=0;i<v.size();i++){
        if(i<noz) v[i]=0;
        else v[i]=1;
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
    sort01(v);
    display(v);
}





