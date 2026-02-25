#include<iostream>
#include<vector>
using namespace std;
void display(vector<int> &x){
    for(int i=0;i<x.size();i++){
        cout<<x[i]<<" ";
    }
    cout<<endl;
}
 void partreverse(int i,int j,vector<int>& x){
        while(i<=j){
             int temp = x[i];
            x[i] = x[j];
            x[j] = temp;
            i++;
            j--;
        }      
    }
void rotating(int a,vector<int> &x){
    if(a>x.size()) a = a%x.size();
   partreverse(0,x.size()-1-a,x);
   partreverse(x.size()-a,x.size()-1,x);
   partreverse(0,x.size()-1,x);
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
    int k;
    cout<<"enter the steps in which array is rotated : ";
    cin>>k;
    rotating(k,v);
    cout<<"rotated array is : ";
    display(v);
}
