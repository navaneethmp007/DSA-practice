//input a string of length n and count all the vowels int he given string
#include<iostream>
#include<string>
using namespace std;
int main(){
    // string s = "navaneeth";
    //taking input from uses
    int n;
    cout<<"enter n";
    cin>>n;
    char s[n];
    for(int i=0;i<n;i++){
        cin>>s[i];
    }
    int count = 0;
    for(int i=0;s[i]!='\0';i++){
        if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u'){
            count++;
        }
    }
    cout<<count;
}