//given two strings s and t return true of t is an anagram of s
#include<iostream>
#include <algorithm> 
#include<string>
using namespace std;
int main(){
 string s;
 getline(cin,s);
string t;
getline(cin,t);
sort(s.begin(),s.end());
sort(t.begin(),t.end());
if(s==t) cout<<"true";
else cout<<"flase";
}