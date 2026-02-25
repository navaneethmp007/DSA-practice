// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
    // int arr[] = {0,-1,-2,3,4,-5,6,4,7,-8};
    // int n = sizeof(arr)/sizeof(arr[0]);
    // int k = 3;
//     vector<int> ans;  
//     for(int i=0;i<=n-k;i++){
//         for(int j=i;j<i+k;j++){
//             if(arr[j]<0){
//                 ans.push_back(arr[j]);
//                 break;
//             }
//         }
//     }
//     for(int i=0;i<ans.size();i++){
//         cout<<ans[i]<<" ";
//     }
// }

//using queue
#include<iostream>
#include<queue>
#include<vector>
using namespace std;
int main(){
    int arr[] = {0,-1,-2,3,4,-5,6,4,7,-8};
    int n = sizeof(arr)/sizeof(arr[0]);
    int k = 3;
    queue<int> q;
    vector<int> ans;
    for(int i=0;i<n;i++){
        if(arr[i]<0){
            q.push(i);
        }
    }
    for(int i=0;i<=n-k;i++){
        while(q.size()>0 && q.front()<i) q.pop();
        if(q.size()==0) ans.push_back(0);
        if(q.front()>=i+k) ans.push_back(0);
        else ans.push_back(arr[q.front()]);
    }
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    return 0;
}