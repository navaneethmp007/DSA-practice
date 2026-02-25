#include<iostream>
using namespace std;
void nava(int x,int a){
    cout<<x<<endl;
    if(x==a) return;
    nava(x+1,a);
}
int main(){
    int n;
    cout<<"enter n : ";
    cin>>n;
    nava(1,n);
} 