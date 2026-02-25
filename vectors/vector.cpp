#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;//no need to mention size
    v.push_back(1);
    v.push_back(23);
    v.push_back(13);
    v.push_back(5);
    cout<<v[0]<<" ";
    v[0]=11;
     cout<<v[0]<<" ";
      cout<<v[1]<<" ";
       cout<<v[2]<<" ";
        cout<<v[3]<<" ";
}