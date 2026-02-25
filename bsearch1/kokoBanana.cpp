#include<iostream>
#include<vector>
using namespace std;
bool check(int speed,vector<int>& piles,int h){
    int count = 0;
    int n = piles.size();
    for(int i=0;i<n;i++){
         if(count>h) return false;
        if(speed>=piles[i]) count++;
    else if(piles[i]%speed==0) count += piles[i]/speed;
    else count += piles[i]/speed + 1;//imp step
    }
    if(count>h) return false;
    else return true;
}
int monkey(vector<int>& piles,int h){//h is hours
    int n = piles.size();
    int mx = -1;
    for(int i=0;i<n;i++){
        if(piles[i]>mx) mx = piles[i];
    }
    int lo = 1;// kammi andre monkey 1 banana thinbodu adukinta kammi alla
    int hi = mx;
    int ans = -1;//speed nav return madbek irodu
    while(lo<=hi){
        int mid = (lo+hi)/2;
        if(check(mid,piles,h)==true){
            ans = mid;
            hi = mid - 1;//e step yak andre check madoke nan kelsa inu kammi time ainda en adru aguta anta 
        }
        else lo = mid+1;
    }
    return ans;
}
int main(){
    vector<int> v;
    v.push_back(3);
    v.push_back(6);
    v.push_back(7);
    v.push_back(11);
    int x = 8;//hours
    cout<<monkey(v,x);
}