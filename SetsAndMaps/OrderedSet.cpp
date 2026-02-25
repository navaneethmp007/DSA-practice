#include<iostream>
#include<set>
#include<map>
using namespace std;
int main(){
    // set<int> s;
    // s.insert(5);
    // s.insert(3);
    // s.insert(7);
    // for(int ele : s){
    //     cout<<ele<<" ";
    // }
    map<int,int> m;
    m[2] = 10;
    m[3] = 20;
    m[1] = 30;

    for(auto ele : m){
        int key = ele.first;
        cout<<key<<" ";
    }
    
    cout<<endl;
    for(auto x : m){
        int key = x.second;
        cout<<key<<" ";
    }
}