#include<iostream>
using namespace std;
int display(int a,int b){
    if(a==0) return b;
    else return display(b%a,a);
}
int main(){
    int a = 60;
    int b = 24;
   cout<<display(min(a,b),max(a,b));
}