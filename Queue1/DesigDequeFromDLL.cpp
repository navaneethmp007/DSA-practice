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
class Deque{
public:
    Node* head;
    Node* tail;
    int size;

    Deque(){
        head = tail = NULL;
        size = 0;
    }

    void push_back(int val){
        Node* temp = new Node(val);
        if(size==0) head = tail = temp;
        else{
            tail->next = temp;
            temp->prev = tail;
            tail = temp;
        }
        size++;
    }

    void push_front(int val){
        Node* temp = new Node(val);
        if(size==0) head = tail = temp;
        else{
            temp->next = head;
            head->prev = temp;
            head = temp;
        }
        size++;
    }

    void pop_front(){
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
    void pop_back(){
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
    void displayInreverse(){
        Node* temp = tail;
        while(temp!=NULL){
            cout<<temp->val<<" ";
            temp = temp->prev;
        }
        cout<<endl;
    }
    bool empty(){
        if(size==0) return true;
        return false;
    }
};
int main(){
    Deque dq;
    dq.push_back(10);
    dq.push_back(20);
    dq.push_back(30);
    dq.push_back(40);
    dq.display();
    dq.push_front(5);
    dq.push_front(15);
    dq.display();
    dq.pop_back();
    dq.pop_front();
    dq.display();

}