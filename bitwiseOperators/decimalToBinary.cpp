#include<iostream>
#include<string>
using namespace std;
string decimaleToBin(int num){
    string res = "";
    while(num>0){
        if(num%2==0) res = "0" + res;
        else res = "1" + res;
        num = num>>1;
    }
    return res;
}
int main(){
int n = 5;
cout<<decimaleToBin(n);
}