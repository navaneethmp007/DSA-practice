#include<iostream>
using namespace std;
int main(){
    int x = 5;
    int y = 11;
    int ans = x^y;
    int count = 0;
    while(ans>0){
        count++;
        ans = (ans&(ans-1));
    }
    cout<<count;
}