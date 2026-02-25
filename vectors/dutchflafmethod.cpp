#include<iostream>
#include<vector>
using namespace std;
void display(vector<int> &x){
    for(int i=0;i<x.size();i++){
        cout<<x[i]<<" ";
    }
    cout<<endl;
}
void dutchflag(vector<int> &a){
    int n = a.size();
    int low = 0;
    int mid = 0;
    int high = n-1;
    while(mid<=high) {
         if(a[mid]==2){
             int temp;
            temp = a[mid];
            a[mid] = a[high];
            a[high] = temp;
            high--;
        }
        if(a[mid]==0){
            int temp;
            temp = a[mid];
            a[mid] = a[low];
            a[low] = temp;
            mid++;
            low++;
        }
        if(a[mid]==1){
            mid++;
        }
       
    }
}
int main(){
 vector<int> v;
    int n;
    cout<<"enter the numer of elements : ";
    cin>>n;
    cout<<"enter the array elements : ";
 for(int i=0;i<n;i++){
        int q;
        cin>>q;
        v.push_back(q);
    }
    display(v);
    dutchflag(v);
    display(v);
}
