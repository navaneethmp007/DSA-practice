#include<iostream>
#include<string>
using namespace std;
// printing binary string 
// int n=3;//global variable
// void generate(string s){
//     if(s.length()==n){
//         cout<<s<<endl;
//         return;
//     }
//     generate(s+'0');
//     generate(s+'1');
// }
// int main(){
//     generate("");
// }


int n=4;//global variable
void generate(string s){
    if(s.length()==n){
        cout<<s<<endl;
        return;
    }
     generate(s+'0');
    if(s=="" || s[s.length()-1]=='0'){
    generate(s+'1');
    }
}
int main(){
    generate("");
}