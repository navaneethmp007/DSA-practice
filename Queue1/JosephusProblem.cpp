#include<iostream>
#include<queue>
using namespace std;
int main(){
    int n,k;
    cin>>n>>k;
    queue<int> q;
    for(int i=1;i<=n;i++) q.push(i);

    while(q.size() > 1){
        int temp = k;
        while(temp > 1){
            q.push(q.front());
            q.pop();
            temp--;
        }
        q.pop();
    }
    cout<<q.front();
}

//method 2 Maths
    // int ans = 0;   // f(1, k) = 0 (0-indexed)
    
    // for (int i = 2; i <= n; i++) {
    //     ans = (ans + k) % i;
    // }

    // cout << ans + 1;  // convert to 1-indexed