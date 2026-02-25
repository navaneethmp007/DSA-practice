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
class Queue{
public:
    Node* head;
    Node* tail;
    int size;
    Queue(){
        head = NULL;
        tail = NULL;
        size = 0;
    }
    void push(int val){
        Node* temp = new Node(val);
        if(size==0) head = tail = temp;
        else{
            tail->next = temp;
            tail = temp;
        }
        size++;
    }
    void pop(){
        if(size==0){
            cout<<"Queue is empty!!";
            return;
        }
        Node* temp = head;
        head = head->next;
        size--;
        delete temp;//to avoid wastage of memory ie NO MEMORY LEAK
    }
    int front(){
        if(size==0){
            cout<<"Queue is empty!!";
            return -1;
        }
        return head->val;
    }
    int back(){
        if(size==0){
            cout<<"Queue is empty!!";
            return -1;
        }
        return tail->val;
    }
    void display(){
        Node* temp = head;
        while(temp!=NULL){
            cout<<temp->val<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }
    bool empty(){
        if(size==0) return true;
        return false;
    }
};
int main(){
    Queue q;
    cout<<q.empty()<<endl;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    q.display();
    q.pop();
    q.pop();
    cout<<q.size;
    q.display();
    cout<<"front :"<<q.front()<<endl;
    cout<<"back :"<<q.back()<<endl; 
    cout<<q.empty();
}