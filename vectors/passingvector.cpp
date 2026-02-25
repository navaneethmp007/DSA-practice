//WAP to copy the contents of one array into another in reverse order
#include<iostream>
#include<vector>
using namespace std;
int main(){
    int x;
    cout<<"enter the size of array : ";
    cin>>x;
    vector<int> n1;
    cout<<"enter the elements of the array : ";
    for(int i=0;i<x;i++){
        int q;
        cin>>q;
        n1.push_back(q);
    }
    cout<<endl<<"the entered elements are :"<<endl;
    for(int i=0;i<n1.size();i++){
        cout<<n1[i]<<" ";
    }
    vector<int> n2(n1.size());
    for(int i=0;i<n1.size();i++){
        // n2[i] = n1[x-1]; nigga write this
        // x--;
        int j = n1.size() - i -1;// ie i + j = size() - 1;
        n2[i] = n1[j];
    }
      cout<<endl<<"the reversed elements are :"<<endl;
    for(int i=0;i<n2.size();i++){
        cout<<n2[i]<<" ";
    }

}