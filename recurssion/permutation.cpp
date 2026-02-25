#include<iostream>
#include<string>
using namespace std;
void display(string soln,string original){
    if(original==""){
        cout<<soln<<endl;
        return;
    }
    for(int i=0;i<original.length();i++){
     char ch = original[i];
     string left = original.substr(0,i);
     string right = original.substr(i+1);
      display(soln+ch,left+right);
    }
}
int main(){
    string str = "abcd";
    display("",str);
}