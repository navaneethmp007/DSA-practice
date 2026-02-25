#include<iostream>
#include<vector>
#include <algorithm> 
using namespace std;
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
   sort(x.begin(),x.end());//best way of sorting
      for(int i=0;i<x.size();i++){
    cout<<x.at(i)<<" ";
   }
}