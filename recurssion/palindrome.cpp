#include<iostream>
#include<string>
using namespace std;
bool display(string s,int i,int j){
    // int i=0;
    // int j=str.length()-1;
    // while(i<j){
    //     if(str[i]!=str[j]) return false;
    //     i++;
    //     j--;
    // }
    // return true;
    if(i>j) return true;
    if(s[i]!=s[j]) return false;
    else return display(s,i+1,j-1);
}
int main(){
    string str = "aaaaaaaa";
    cout<<display(str,0,str.length()-1);
}