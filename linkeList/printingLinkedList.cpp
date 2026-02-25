#include<iostream>
using namespace std;
class Node{
public:
    int val;
    Node* next;
    Node(int val){
        this->val = val;
        this->next = NULL;
    }
};
int main(){
    Node a(10);
    Node b(20);
    Node c(30);
    Node d(40);

    //linked list
    a.next = &b;
    b.next = &c;
    c.next = &d;

    //previous method is bad below method is efficient
    Node temp = a;
    while(true){//temp.next is an address and when that adderss is equal to Null it means that it is at last var so end the loop
        cout<<temp.val<<" ";
        if(temp.next == NULL) break;
        temp = *(temp.next);//temp.next is a address *(temp.next) is a Node ie next variable
    }

}