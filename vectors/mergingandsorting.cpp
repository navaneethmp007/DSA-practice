#include<iostream>
#include<vector>
using namespace std;
void display(vector<int> &x){
    for(int i=0;i<x.size();i++){
        cout<<x[i]<<" ";
    }
    cout<<endl;
}
void merge(vector<int>&a1,vector<int>&a2,vector<int>&a3){
    int i = 0;
    int j = 0;
    int k = 0;
    int n = a1.size();
    int m = a2.size();

    while(i<n && j<m){
        if(a1[i]<a2[j]){
            a3[k] = a1[i];
            i++;
            k++;
        }
        if(a1[i]>a2[j]){
            a3[k] = a2[j];
            j++;
            k++;
        }
    }
   
    if(i==n){
        while(j<=(m-1)){
            a3[k] = a2[j];
            k++;
            j++;
        }
    }

        if(j==m){
        while(i<=(n-1)){
            a3[k] = a1[i];
            k++;
            i++;
        }
    }

}
int main(){
 vector<int> v1;
    int n;
    cout<<"enter the numer of elements for ARRAY 1 : ";
    cin>>n;
    cout<<"enter the array elements : ";
 for(int i=0;i<n;i++){
        int q;
        cin>>q;
        v1.push_back(q);
    }
    vector<int> v2;
    int n1;
    cout<<"enter the numer of elements for ARRAY 2 : ";
    cin>>n1;
    cout<<"enter the array elements : ";
 for(int i=0;i<n1;i++){
        int q;
        cin>>q;
        v2.push_back(q);
    }
   cout<<"1st array : ";  display(v1);
   cout<<"2nd array : "; display(v2);
   int n3 = v1.size() + v2.size();
    vector<int> v3(n3);
    merge(v1,v2,v3);
    cout<<"final array : "; display(v3);
}

