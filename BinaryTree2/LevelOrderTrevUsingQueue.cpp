#include<iostream>
#include<queue>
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
void LevelOrderQueue(Node* root){
    queue<Node*> q;
    q.push(root);
    while(q.size()>0){
        Node* temp = q.front();
        q.pop();
        cout<<temp->val<<" ";
        if(temp->left!=NULL) q.push(temp->left);
        if(temp->right!=NULL) q.push(temp->right);
    }
    cout<<endl;
}
void nthorder(Node* root,int level,int n){
    if(root==NULL) return;
    if(n==level){
        cout<<root->val<<" ";
        return;
    }
    nthorder(root->left,level,n+1);
    nthorder(root->right,level,n+1);
}
void display(Node* root){
    if(root==NULL) return;
    cout<<root->val<<" ";
    display(root->left);
    display(root->right);
}
int levelOrder(Node* root){
    if(root==NULL) return 0;
    return 1+max(levelOrder(root->left),levelOrder(root->right));
}
int main(){
    Node* a = new Node(1);
    Node* b = new Node(2);
    Node* c = new Node(3);
    Node* d = new Node(4);
    Node* e = new Node(5);
    Node* f = new Node(6);
    Node* g = new Node(7);
    a->right = c;
    a->left = b;
    b->right = e;
    b->left = d;
    c->left = f;
    c->right = g;
    int levels = levelOrder(a);
    for(int i=1;i<=levels;i++){
        nthorder(a,i,1);
    }
    cout<<endl;
    LevelOrderQueue(a);
}