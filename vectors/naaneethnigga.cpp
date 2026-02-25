#include<iostream>
#include<vector>
#include<climits>
using namespace std;
void display(vector<int> &x){
    for(int i=0;i<x.size();i++){
        cout<<x[i]<<" ";
    }
     cout<<endl;
}
    void reverse(vector<int>& a){
  int i = 0;
  int j = a.size()-1;
 while(i<=j){
    // int temp;
    // temp = a[i];
    // a[i] = a[j];
    // a[j] = temp;
    swap(a[i],a[j]);
    i++;
    j--;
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
   reverse(v);
   display(v);
}

