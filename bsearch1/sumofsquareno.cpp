#include<iostream>
#include<cmath>
using namespace std;
bool isperfectsquare(int w){
    int root = sqrt(w);
    if(root*root==w) return true;
    else return false;
}
//tc is bad ie O(c)
// bool squareno(int n){
//     int x = 0;
//     int y = n;
//     while(x<=y){
//         if(isperfectsquare(x) && isperfectsquare(y)){
//             return true;
//             }
//             x++;
//             y--;
//     }
//         return false;
// }

bool squareno(int n){
    int x = 0;
    int y = n;
    while(x<=y){
        if(isperfectsquare(x) && isperfectsquare(y)){
            return true;
            }
         else if(!isperfectsquare(y)){
            y = (int)sqrt(y)*(int)sqrt(y);
            x = n - y;
         }
         else{
            x  = ((int)sqrt(x)+1)*((int)sqrt(x)+1);
            y = n - x;
         }  
    }
        return false;
}
int main(){
    int n =2147482647 ;
bool flag = squareno(n);
cout<<flag;
}