#include<iostream>
using namespace std;
int pow(int x,int y){
    if(y==0) return 1;
    int ans = 0;
   if(y%2==0){
     ans = pow(x,y/2);
      return ans*ans;
   }
  else{
    ans = pow(x,y/2);
     return ans*ans*x;
   }
   
   
}
int main(){
    int a,b;
    cout<<"enter a : ";
    cin>>a;
    cout<<"enter b : ";
    cin>>b;
    cout<<pow(a,b);
}