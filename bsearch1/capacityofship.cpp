#include<iostream>
#include<vector>
#include <climits>
using namespace std;
bool check(int mid,vector<int>& weight,int days){
    int n = weight.size();
    int m = mid;
    int count = 1;//number of days helute
    for(int i=0;i<n;i++){
        if(m>=weight[i]){
            m -= weight[i];
        }
        else{
            count++;
            m = mid;
            m -=weight[i];
        }
    }
    if(count>days) return false;
    else return true;
}
int ship(vector<int>& weight,int days){
    int n = weight.size();
    int max = INT_MIN;
    int sum = 0;
    for(int i=0;i<n;i++){
        if(weight[i]>max) max = weight[i];
        sum += weight[i];
    }
    int low = max;
    int hi = sum;
    int capacity = -1;
    while(low<=hi){
        int mid = (low + hi)/2;
if(check(mid,weight,days)==true){
        capacity = mid;
        hi = mid - 1;
    }
    else low = mid + 1;
    }
    return capacity;
}
int main(){
    vector<int> v;
    v.push_back(3);
    v.push_back(2);
    v.push_back(2);
    v.push_back(4);
    v.push_back(1);
    v.push_back(4);
    int x = 3;
cout<<ship(v,x);
}