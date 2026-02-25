#include<iostream>
#include<string>
using namespace std;
int main(){
    // // anyting inside " code " is a string
    // // char str[] = {'a','b','c','d'}; --> array of string/charater
    // char str[] = "abcd";//--> string
    // for(int i=0;i<4;i++){
    //     cout<<str[i]<<" ";
    // }
    // // char ch = "/"; ---> gives error becoz / is a special char we cant use in char
    // // cout<<ch;
    // char ch = '/0';//-> ASCII value of this is 0
    // cout<<ch;
    string b = "i love nishka but she dont gaf ";
    cout<<b;
    string a;
    getline(cin,a); // cin>>a;
    cout<<a;
}