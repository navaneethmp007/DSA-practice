#include<iostream>
#include<unordered_set>
using namespace std;
int main(){
    unordered_set<int> s;
    s.insert(1);
    s.insert(2);
    s.insert(3);
    s.insert(4);
    s.insert(6); 
    s.insert(5); 

    //FOR each loop
    for(int x : s){
        cout<<x<<" ";
    }

    //TO check if an element is present in a set or not
    int target = 4;
    if(s.find(target)!=s.end()){//target exists
        cout<<"True";    
    }
    else cout<<"False";
}