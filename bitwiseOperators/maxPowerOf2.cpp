#include<iostream>
using namespace std;
int maxPowerOf2(int n){
    int temp;
    while(n != 0){
        temp = n;
        n = (n&(n-1));
    }
    return temp;
}
int main(){
    int n = 24;
    cout<<maxPowerOf2(n);
}