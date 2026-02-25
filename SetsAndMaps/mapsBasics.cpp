#include<iostream>
#include<unordered_map>
using namespace std;
int main(){
    unordered_map<string,int> m;
    //To insert elements we need to make use of [pair]
    pair<string,int> p1;
    p1.first = "nava";
    p1.second = 64;
    m.insert(p1);
    pair<string,int> p2;
    p2.first = "jimmy";
    p2.second = 33;
    m.insert(p2);
    pair<string,int> p3;
    p3.first = "nigga";
    p3.second = 69;
    m.insert(p3);

    //To print use for each element
    // for(pair<string,int> p : m){
    //     cout<<p.first<<" "<<p.second<<endl;
    // }

    for(auto p : m){// auto automatically identfy the data type you  can use it in int too
        cout<<p.first<<" "<<p.second<<endl;
    }


    //another method for insertion
    m["nishka"] = 23;  //syntax : m[key] = value;


    //TO erase elements
    m.erase("nava");//Syntax : name.erase(key);

    cout<<endl<<endl; 
    for(auto p : m){// auto automatically identfy the data type you  can use it in int too
        cout<<p.first<<" "<<p.second<<endl;
    }

}