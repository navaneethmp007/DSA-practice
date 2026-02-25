#include<iostream>
using namespace std;
int count_set_bits(int n){
    int count = 0;
    while(n>0){
        count++;
        n = (n & (n-1));
    }
    return count;
}
int main(){
    // M1 : built in function
    // int n = 5;
    // cout<<__builtin_popcount(n);

    //M2 : using Observation of x and x-1(Brian Kernighan Algorithm)
    int n = 22;
    cout<<count_set_bits(n);

}