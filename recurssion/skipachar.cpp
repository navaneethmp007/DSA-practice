#include<iostream>
#include<string>
using namespace std;
void removechar(string s,string original){
    if(original.size()==0){
        cout<<s;
        return;
    }
    char ch = original[0];
    if(ch=='a') removechar(s,original.substr(1));
    else removechar(s+ch,original.substr(1));
}
int main(){
string str = "navaneeth";
//recursive way
removechar("",str);

//general way
// string s = "";
// for(int i=0;i<str.size();i++){
//     if(str[i]!='a') s += str[i];
// }
// cout<<s;
}