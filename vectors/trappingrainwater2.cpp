//only single array is used here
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
    a[n-1] = -1;
    max = height[n-1];
    for(int i = n-2;i>=0;i--){
       if(max<a[i]) a[i] = max;
        if(max<height[i]) max = height[i];
    }
    int count=0;
    for(int i=1;i<n-1;i++){
        if(a[i]>height[i]){
            count = count + (a[i]-height[i]);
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



//jasti thale kammi kelsa 
//jasti kelsa kammi thale

