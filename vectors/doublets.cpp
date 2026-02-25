//finding the doublets in array whose sum is equal to given value x
#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cout<<"enter the value whose doublet is to be found : ";
    cin>>n;
    int x;
    cout<<"enter the size of array : ";
    cin>>x;
    vector<int> a;
    cout<<"enter the array : ";
    for(int i=0;i<x;i++){
        int q;
        cin>>q;
        a.push_back(q);
    }
    for(int i=0;i<a.size()-1;i++){
        for(int j=i+1;j<a.size();j++){
            if((i+j)==n) cout<<"("<<i<<","<<j<<")"<<endl;
        }
    }
}