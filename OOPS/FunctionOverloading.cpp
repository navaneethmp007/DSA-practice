#include<iostream>
using namespace std;
class fun{
public:

    //Function Overloading  using the same name for diff function
    void sum(int a,int b){
        cout<<a+b<<" ";
      }
      void sum(int a,int b,int c){
        cout<<a+b+c<<" ";
      }
      void sum(string s,string t){
        cout<<s+t<<" ";
      }
};
int main(){
  fun  a;
  a.sum("nava","neeth");
  a.sum(6,7);
  a.sum(4,5,6);
}