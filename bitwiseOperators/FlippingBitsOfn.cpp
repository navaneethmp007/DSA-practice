#include<iostream>
using namespace std;
int main(){
    int n = 24;
    int x = n;
    int temp;
    while(n != 0){
        temp = n;
        n = (n&(n-1));
    }
    int p = temp<<1;
    p = p-1;
    cout<<(x^p);
} 