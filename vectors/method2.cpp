#include<iostream>
#include<vector>
using namespace std;
void display(vector<int> &x){
    for(int i=0;i<x.size();i++){
        cout<<x[i]<<" ";
    }
    cout<<endl;
}
void sort01(vector<int> &v){
    int i=0;
    int j=v.size()-1;
    while(i<j){
         if(v[i]==1 && v[j]==0) {
            int temp;
            temp = v[i];
            v[i] = v[j];
            v[j] = temp;
            i++;
            j--;
        }
        if(v[j]==1) j--;
        if(v[i]==0) i++;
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
    sort01(v);
     display(v);
}