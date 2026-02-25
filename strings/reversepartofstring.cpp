// reversing a string greater than 5 of positoin 2 and 5
#include<iostream>
#include <algorithm> 
#include<string>
using namespace std;
int main(){
 string s;
 getline(cin,s);
reverse(s.begin()+2,s.begin()+5);//imp
cout<<s;
}