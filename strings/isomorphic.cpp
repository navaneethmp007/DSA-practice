#include<iostream>
#include<string>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
    string s = "egg";
    string t = "add";
    vector<int> v(150,1000);
    if(s.length()!=t.length()) return false;
    for(int i=0;i<s.length();i++){
        int ascii = (int)s[i];
        if(v[ascii]==1000) v[ascii] = s[i] - t[i];
        else if(v[ascii]!=s[i]-t[i]) return false;
    }
   //checking in the perspective of t
   for(int j=0;j<150;j++){
    v[j] = 1000;
    for(int i=0;i<s.length();i++){
        int ascii = (int)t[i];
        if(v[ascii]==1000) v[ascii] = t[i] - s[i];
        else if(v[ascii]!=t[i]-s[i]) return false;
    }
        return true;
   }

}