#include<iostream>
using namespace std;

class Node{
public:
    int val;
    Node* left;
    Node* right;
    Node(int val){
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};

Node* Inorderpred(Node* root){
    if(root->left==NULL) return NULL;
    Node* pred = root->left;
    while(pred->right!=NULL) pred = pred->right;
    return pred;
}

Node* InorderSucc(Node* root){
    if(root->right==NULL) return NULL;
    Node* Succ = root->right;
    while(Succ->left!=NULL) Succ = Succ->left;
    return Succ;
}

int main(){
    Node* a = new Node(10);
    Node* b = new Node(20);
    Node* c = new Node(30);
    Node* d = new Node(40);
    Node* e = new Node(50);
    Node* f = new Node(60);
    Node* g = new Node(70);

    d->left = b;
    d->right = f;
    b->left = a;
    b->right = c;
    f->left = e;
    f->right = g;

    Node* temp = Inorderpred(d);
    Node* temp2 = InorderSucc(d);
    
    if(temp != NULL)
        cout << temp->val << endl;
    else
        cout << "No inorder predecessor" << endl;
    
    if(temp2 != NULL)
        cout << temp2->val << endl;
    else
        cout << "No inorder successor" << endl;
}