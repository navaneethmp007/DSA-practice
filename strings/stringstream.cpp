#include<iostream>
#include<string>
#include<sstream>
using namespace std;
int main(){
   string s = "navaneeth gowda    is a good nigga   but time is not by his side";
   //#syntax important
   //here stringstream ss(s) creates multiple strings for each words after spaces
   stringstream ss(s);
   string temp;
   //ss>>temp means ss is giving input to temp
   while(ss>>temp){
    cout<<temp<<endl;
   }
}
