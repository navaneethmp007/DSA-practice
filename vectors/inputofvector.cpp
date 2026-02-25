#include<iostream>
#include<vector>
using namespace std;
int main(){
    // vector<int> x(5);
    // for(int i=0;i<5;i++){
    //     cin>>x[i];
    // }
    //  for(int i=0;i<5;i++){
    //     cout<<x[i]<<" ";
    // }
    vector<int> n;
    int w;
    cout<<"enter the number of elements : ";
    cin>>w;
    cout<<"enter the vector elements : ";
        for(int i=0;i<w;i++){
            int z;
            cin>>z;
            n.push_back(z);
        }
    cout<<"the entered elements are : ";
    for(int i=0;i<w;i++){//insted of w we can use n.size only in this line ie output
        cout<<n[i]<<" ";
    }
    cout<<endl;
}