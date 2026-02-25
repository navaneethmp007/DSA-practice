#include<iostream>
#include<vector>
using namespace std;
void change(vector<int>&a){//without & it is pass by value
    a[0]=4;
    for(int i=0;i<a.size();i++){
    cout<<a.at(i)<<" ";
   }
   cout<<endl;
}
int main(){
    vector<int> x;
    x.push_back(1111);
    x.push_back(121);
    x.push_back(1315);
    x.push_back(234);
   for(int i=0;i<x.size();i++){
    cout<<x.at(i)<<" ";
   }
   cout<<endl;
  change(x);
  for(int i=0;i<x.size();i++){
    cout<<x.at(i)<<" ";
   }
}