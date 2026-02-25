// reversing a string greater than 5 of positoin 2 and 5
#include<iostream>
#include <algorithm> 
#include<string>
using namespace std;
int main(){
 string s = "abcdef";
 cout<<s<<endl;
 //s.substr(idx); fromthat idx substr
 cout<<s.substr(1);
cout<<s.substr(3);
//s.substr(idx,len) from that idx to the len
cout<<s.substr(1,4);
}