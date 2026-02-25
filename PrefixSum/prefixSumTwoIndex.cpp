#include<iostream>
#include<vector>
using namespace std;
int runningSum(vector<int> &nums,int i,int j){
    int n = nums.size();
    for(int i = 1;i < n;i++){
        nums[i] = nums[i] + nums[i-1];
    }
    return(nums[j] - nums[i-1]);
}
int main(){
    vector<int>a(9);
    int n = a.size();
    for(int i = 0;i<n;i++){
        a[i] = i+1;
    }
    int i = 2;
    int j = 5;
    cout<<runningSum(a,i,j);
}