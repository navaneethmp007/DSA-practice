#include<iostream>
#include<vector>
using namespace std;
void display(vector<int> &x){
    for(int i=0;i<x.size();i++){
        cout<<x[i]<<" ";
    }
    cout<<endl;
}
int main(){
    vector<int> v;
 v.push_back(8);
 v.push_back(7);
 v.push_back(6);
 v.push_back(5);
 v.push_back(4);
 v.push_back(3);
      display(v);
      for(int i=0,j=0;i<=j;i++,j--){  
        j = v.size()-i-1;
        int temp;
        temp = v[i];
        v[i] = v[j];
        v[j] = temp;
      }
    // int i=0;
    // int j=v.size()-1-i;
    // while(i<=j){
    //     int temp;
    //     temp = v[i];
    //     v[i] = v[j];
    //     v[j] = temp;
    //     i++;
    //     j--;
    // }
      display(v);
      // inbuilt function for reversing an vector 
      // reverse(v.begin(),v.end());
}