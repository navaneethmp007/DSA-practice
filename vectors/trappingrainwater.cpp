#include<iostream>
#include<vector>
using namespace std;
void display(vector<int> &x){
    for(int i=0;i<x.size();i++){
        cout<<x[i]<<" ";
    }
    cout<<endl;
}
void trapping(vector<int>& height){
    int n = height.size();
    //previous greatest element
    int a[n];
    a[0] = -1;
    int max = height[0];
    for(int i=1;i<n;i++){
        a[i] = max;
        if(max<height[i]) max = height[i];
    }
    //next greatest element
    int b[n];
    b[n-1] = -1;
    max = height[n-1];
    for(int i = n-2;i>=0;i--){
        b[i] = max;
        if(max<height[i]) max = height[i];
    }
    // comparing both a and b for smallest 
    int c[n];
    for(int i=0;i<n;i++){
        c[i] = min(a[i],b[i]);
    }
    //volume of water
    int count=0;
    for(int i=0;i<n;i++){
        if(c[i]>height[i]){
            count = count + (c[i]-height[i]);
        }
    }
      cout<<count<<endl;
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
    trapping(v);
}





