#include<iostream>
using namespace std;
void display(string ans,string original){
    if(original == ""){
        cout<<ans<<endl;
        return;
    }
    char ch = original[0];
    display(ans+ch,original.substr(1));
    display(ans,original.substr(1));
}
int main(){
string str = "abc";
display("",str);
}