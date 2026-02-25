#include<iostream>
using namespace std;
class Node{
public:
    int val;
    Node* next;
    Node* prev;

    Node(int val){
        this->val = val;
        this->prev = NULL;
        this->next = NULL;
    }
};
class DLL{
public:
    Node* head;
    Node* tail;
    int size;

    DLL(){
        head = tail = NULL;
        size = 0;
    }

    void insertAtTail(int val){
        Node* temp = new Node(val);
        if(size==0) head = tail = temp;
        else{
            tail->next = temp;
            temp->prev = tail;
            tail = temp;
        }
        size++;
    }

    void insertAtHead(int val){
        Node* temp = new Node(val);
        if(size==0) head = tail = temp;
        else{
            temp->next = head;
            head->prev = temp;
            head = temp;
        }
        size++;
    }

    void inserAtidx(int idx,int val){
        if(idx<0 && idx>size){
            cout<<"invalid idx;"<<endl;
            return;
        }
        else if(idx==0) insertAtHead(val);
        else if(idx==size) insertAtTail(val);
        else{ 
            Node* t = new Node(val);
            Node* temp = head; 
            for(int i=1;i<idx;i++){
                temp = temp->next;
            }
            t->next = temp->next;
            temp->next = t;
            t->prev = temp;
            t->next->prev = t;
            size++;
        }
    }
    void deleteAthead(){
        if(size==0){
            cout<<"Invalid size of LL";
            cout<<endl;
            return;
        }
        else{
            head = head->next;
            head->prev = NULL;
            size--;
        }
    }
    void deleteAtTail(){
        if(size==0){
            cout<<"Invalid size of LL";
            cout<<endl;
            return;
        }
        else{
            tail = tail->prev;
            tail->next = NULL;
            size--;
        }
    }

    void deleteAtidx(int idx){
        if(idx<0 && idx>=size){
            cout<<"invalid idx"<<endl;
        }
        else if(idx==0) deleteAthead();
        else if(idx==size-1) deleteAtTail();
        else{
            Node* temp = head;
            for(int i=1;i<idx;i++){
                temp = temp->next;
            }
            temp->next  = temp->next->next;
            temp->next->prev = temp;
            size--;
        }
    }

    void display(){
        Node* temp = head;
        while(temp!=NULL){
            cout<<temp->val<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }
    void displayInreverse(){
        Node* temp = tail;
        while(temp!=NULL){
            cout<<temp->val<<" ";
            temp = temp->prev;
        }
        cout<<endl;
    }
};
int main(){
    DLL list;
    list.insertAtHead(10);
    list.insertAtTail(20);
    list.insertAtTail(30);
    list.insertAtTail(40);
    list.display();
    list.inserAtidx(0,60);
    list.display();
    list.deleteAthead();
    list.display();
    list.deleteAtTail();
    list.display();
    list.displayInreverse();
    list.insertAtTail(100);
    list.insertAtTail(200);
    list.insertAtTail(300);
    list.display();
    list.deleteAtidx(2);
    list.display();
    list.deleteAthead();
    list.display();
    list.deleteAtTail();
    list.display();
}