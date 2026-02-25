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

    void insertAtEnd(int x){
        Node* temp = new Node(x);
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

    void insertAtIdx(int idx,int x){
        if(idx<0 || idx>size){
            cout<<"Invaild index"<<endl;
            return;
        }
        else if(idx==0) insertAtHead(x);
        else if(idx==size)insertAtEnd(x);
        else{
            Node* t = new Node(x);
            Node* temp = head;
            for(int i=1;i<=idx-1;i++){
                temp = temp->next;
            }
            t->next = temp->next;
            temp->next = t;
            size++;
        }
    }

    int Getele(int idx){
        if(idx<0|| idx>=size){
            cout<<"invaild idx";
            return -1;
        }
        else if(idx==0) return(head->val);
        else if(idx==size) return(tail->val);
        else{
            Node* temp = head;
            for(int i=1;i<=idx;i++){
                temp = temp->next;
            }
            return(temp->val);
        }
    }

    void display(){
        Node* temp = head;
        while(temp != NULL){
            cout<<temp->val<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }

    void deleteAtHead(){
        if(size==0){
            cout<<"list is empty"<<endl;
            return;
        }
        head = head->next;
        size--;
    }

    void deleteAtTail(){
        if(size==0){
            cout<<"list is empty"<<endl;
            return;
        }
        Node* temp = head;
        while(temp->next != tail){
            temp = temp->next;
        }
        temp->next = NULL;
        tail = temp;
        size--;
    }
    void deleteAtIdx(int idx){
        if(idx<0 || idx>=size){
            cout<<"Invaild idx"<<endl;
            return;
        }
        else if(idx==0) deleteAtHead();
        else if(idx==size-1) deleteAtTail();
        else{
            Node* temp = head;
            for(int i=1;i<idx;i++){
                temp = temp->next;
            }
            temp->next = temp->next->next;
            size--;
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
    cout<<ll.Getele(3); 
    ll.display();
    cout<<ll.Getele(4);
    ll.display();
    ll.deleteAtHead();
    ll.display();
    ll.deleteAtTail();
    ll.display();
    ll.deleteAtIdx(2);
    ll.display();
}