#include<iostream>
#include<string>
using namespace std;
int main(){
string str = "AGFCXZYZXZXEW";
string s ;
for(int i=0;i<str.length();i++){
    if(str[i]>='X'){
       s.push_back(str[i]);
    }
}
for(int i=0;i<s.length()-1;i++){
    bool flag = true;
   for(int j=0;j<s.length()-1-i;j++){
    if(s[j]>s[j+1]){
        int temp = s[j];
        s[j] = s[j+1];
        s[j+1] = temp; 
        flag = false;
    }
   }
   if(flag == true){
    break;
   }
}
cout<<s;
}