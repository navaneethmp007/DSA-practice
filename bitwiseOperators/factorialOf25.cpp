#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n = 25;
    // long long ans = 1;
    // for(int i = 1;i<=n;i++){
    //     ans = ans*i;
    // }
    // cout<<ans;
    vector<long long int>fact(n+1,1);
        int mod = 1000000000 + 7;//10^9 + 7
        for(int i = 2;i<= n;i++){
           fact[i] = ((i%mod)*(fact[i-1]%mod))%mod; 
        }
    for(int i = 0;i<n+1;i++){
        cout<<i<<"!  = "<<fact[i]<<endl;
    }    
}