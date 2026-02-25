#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main(){
    vector<string> v = {"0123","0023","456","00182","940","2901"};
    int a[100];
    for(int i =0;i<v.size();i++){
        a[i] = stoi(v[i]);
     }
     int maax = 0;
     for(int i=0;i<v.size();i++){
        if(a[i]>maax) maax = a[i];
     }
     for(int i=0;i<v.size();i++){
        if(a[i]==maax) cout<<i<<endl;
     }
    cout<<maax;
}