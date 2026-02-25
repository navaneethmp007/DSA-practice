// given a string cinsisting of lowercase print the character which occur the most
#include<iostream>
#include<string>
#include <algorithm> 
using namespace std;
int main(){
string s;
cout<<"enter a string: ";
getline(cin,s);
int max = 0;
 
for(int i = 0; i < s.length(); i++) {
    int count = 1;
    // char ch = s[i];
    for(int j = i + 1; j < s.length(); j++) {
        if(s[j] == s[i]) count++;
    }
    if(max < count) max = count;
}

for(int i=0;i<s.length();i++){
    int count = 1;
    for(int j=i+1;j<s.length();j++){
        if(s[j]==s[i]) count++;
    }
    if(count==max){
        cout<<s[i]<<" "<<max<<endl;
    }
}
}