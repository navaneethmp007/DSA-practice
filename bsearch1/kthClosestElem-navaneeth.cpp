#include<iostream>
#include<vector>
using namespace std;
//space complexcity  = O(n)
//time complecity = O(log(n) + klog(k))
vector<int> find(vector<int>& arr,int k,int x){
    int n = arr.size();
    vector<int> ans(k); //k elements na insert madoke
    if(x<arr[0]){
        for(int i=0;i<k;i++){
            ans[i] = arr[i];
        }
        return ans;
    }
    if(x>arr[n-1]){
        int i = n-1;//arr du idx 
        int j = k-1;//ans du idx
        while(j>=0){
            ans[j] = arr[i];
            j--;
            i--;
        }
        return ans;
    }
    int low = 0;
    int high = n-1;
    bool flag = false;
    int t = 0;//representing idx of ans
    int mid = -1;//initalising it outside so i can use it to lb and hb
    while(low<=high){
        mid = low + (high - low)/2;
        if(arr[mid]==x){
            flag = true;
        ans[t] = arr[mid];
        t++;
        break;
        }
        else if(arr[mid]>x) high = mid -1;
        else low = mid + 1;
    }
    int lb = high;//lower bound 
    int ub = low;//upper bound
    if(flag==true){
        lb = mid - 1;
        ub = mid + 1;
    }
    while(t<k && lb>=0 && ub<n){
        int d1 = abs(x-arr[lb]);//difference b/w lower and x in mod
        int d2 = abs(x-arr[ub]);
        if(d1<=d2){
            ans[t] = arr[lb];
            lb--;
        }
        else{
            ans[t] = arr[ub];
            ub++;
        }
          t++;
    }
  if(lb<0){
    while(t<k){
         ans[t] = arr[ub];
            ub++;
            t++;
    }
  }
   if(ub>n-1){
        while(t<k){
             ans[t] = arr[lb];
            lb--;
            t++;
        }
    }
  sort(ans.begin(),ans.end());
    return ans;
}
int main(){
vector<int> v;
v.push_back(1);
v.push_back(2);
v.push_back(3);
v.push_back(4);
v.push_back(5);
int k = 4;
int x = 3;
vector<int> &w(k) = find(v,k,x);
}