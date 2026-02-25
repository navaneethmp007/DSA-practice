#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main(){
    string s = "leeetcode";
    vector<int> v(26,0);
    for(int i=0;i<s.length();i++){
        int ascii = (int)s[i];
        v[ascii-97]++;
        }
    int mmax=0;
    for(int i=0;i<v.size();i++){
        if(v[i]>mmax) mmax = v[i];
    }
    for(int i=0;i<v.size();i++){
        if(v[i]==mmax) {
            cout<<(char)(i+97)<<" "<<mmax<<endl; 
    }
  } 
}
