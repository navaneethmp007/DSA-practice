//finding the last occurance(index ) of x(a number) in array
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> a;
    a.push_back(12);
    a.push_back(22);
    a.push_back(32);
    a.push_back(142);
    a.push_back(12);
    a.push_back(16);
    int x = 12;
    int index = -1;
    // for(int i=0;i<a.size();i++){
    //     if(a[i]==x) index = i;
    // }
    for(int i=a.size()-1;i>=0;i--){//minimal times the loop runs
        if(a[i==x]) index = i;
        break;
    }
    cout<<index;
}