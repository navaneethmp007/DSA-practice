#include<iostream>
using namespace std;
class Node{// user defined data type
public:
    int val;
    Node* next;
    
    Node(int val){
        this->val = val;
        this->next = NULL;
    }
};

class LinkedList{//user defined data structure
public:
    Node* head;
    Node* tail;
    int size;

    LinkedList(){
        head = tail = NULL;
        size = 0;
    }

    void insertAtEnd(int val){
        Node* temp = new Node(val);
        if(size==0) head = tail = temp;
        else{
            tail->next = temp;
            tail = temp;
        }
        size++;
    }

    void display(){
        Node* temp = head;
        while(temp != NULL){
            cout<<temp->val<<" ";
             temp = temp->next;
        }
        cout<<endl;
    }


};
// void insertAtEnd(Node* head,int n){//if you only have access to head and not tail
//     Node* t = new Node(n);
//     while(head->next != NULL){
//         head = head->next;
//     }
//     head->next = t;
// }
int main(){
    LinkedList ll;
    ll.insertAtEnd(10);
    ll.insertAtEnd(20);
    ll.insertAtEnd(30);
    ll.display();
}