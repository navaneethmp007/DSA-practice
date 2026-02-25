#include<iostream>
#include<vector>
using namespace std;

void display(vector<int> &x){
    for(int i=0;i<x.size();i++){
        cout<<x[i]<<" ";
    }
    cout<<endl;}
    void partreverse(int i,int j,vector<int>& x){
        while(i<=j){
             int temp = x[i];
            x[i] = x[j];
            x[j] = temp;
            i++;
            j--;
        }      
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
 partreverse(0,4,v);
  display(v);
}