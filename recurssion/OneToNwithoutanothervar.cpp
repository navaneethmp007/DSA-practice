#include<iostream>
using namespace std;
void call(int x){
if(x==0) return;//base case
call(x-1);//call
cout<<x<<endl;//kaam
}

int main(){
    int n;
    cout<<"enter n :";
    cin>>n;
call(n);
}