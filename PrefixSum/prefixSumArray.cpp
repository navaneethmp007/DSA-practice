#include<iostream>
#include<vector>
using namespace std;
vector<int> runningSum(vector<int>& nums) {
    //  TC = O(n) SC = O(n);
   int n = nums.size();
   vector<int>ans(n,0);
   ans[0] = nums[0];
for(int i=1;i<n;i++){
   ans[i] = nums[i] + ans[i-1];
}
return ans;
}
int main(){
    vector<int>a(6);
    int n = a.size();
    for(int i = 0;i<n;i++){
        a[i] = i+1;
    }
    vector<int> b = runningSum(a);
    for(int i=0;i<n;i++){
        cout<<b[i]<<" ";
    }
}