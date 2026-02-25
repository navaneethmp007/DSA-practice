#include<iostream>
using namespace std;
void nava(int a){
      if(a==0) return;
    cout<<a<<endl;
    nava(a-1); 
}
int main(){
    nava(5);
}