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
class LinkedList{
public:
    Node* head;
    Node* tail;
    int size;
    LinkedList(){
        head = NULL;
        tail = NULL;
        size = 0;
    }

    void insertAtEnd(int n){
        Node* temp = new Node(n);
        if(size==0) head = tail = temp;
        else{
            tail->next = temp;
            tail = temp;
        }
        size++;
    }

    void insertAtHead(int x){
        Node* temp = new Node(x);
        if(size==0) head = tail = temp;
        else{
            temp->next = head;
            head = temp;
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

    void insertAtIdx(int idx,int w){
       if(idx<0 || idx>size){
        cout<<"Invalid Index"<<endl;
        return;
       }
      else if(idx==0) insertAtHead(w);
      else if(idx==size) insertAtEnd(w);
      else{
        Node* t = new Node(w);
        Node* temp = head;
        for(int i=1;i<=idx-1;i++){
            temp = temp->next;
        }
        t->next = temp->next;
        temp->next = t;
        size++;
      }

    }
};
int main(){
    LinkedList ll;
    ll.insertAtEnd(10);
    ll.insertAtEnd(20);
    ll.insertAtEnd(30);
    ll.insertAtEnd(40);
    ll.display();
    ll.insertAtHead(5);
    ll.display();
    ll.insertAtHead(0);
    ll.display();
    ll.insertAtIdx(2,100);
    ll.display();
}