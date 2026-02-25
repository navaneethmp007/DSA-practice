#include<iostream>
#include<algorithm>
#include<climits>
using namespace std;
class Node{
public:
    int val;
    Node* left;
    Node* right;
    Node(int val){
        this->val = val;
        this->left = NULL;
        this->right  = NULL;
    }
};
void display(Node* root){
    if(root==NULL) return;
    cout<<root->val<<" ";
    display(root->left);
    display(root->right);
}
int sumoftree(Node* root){
    if(root==NULL) return 0;
    int leftsum = sumoftree(root->left);
    int rigtsum = sumoftree(root->right);
    int ans = root->val + leftsum + rigtsum;
    return ans;
}
int sizeoftree(Node* root){
    if(root==NULL) return 0;
    int leftsize =sizeoftree(root->left);
    int rightsize = sizeoftree(root->right);
    int size = 1 + leftsize + rightsize;
    return size;
}
int maxele(Node* root){
    if(root==NULL) return INT_MIN;
    int lmax = maxele(root->left);
    int rmax = maxele(root->right);
    int maxtree = max(root->val,max(lmax,rmax));
    return maxtree;
}
int productoftree(Node* root){
    if(root==NULL) return 1;
    int leftpro = productoftree(root->left);
    int rightpro = productoftree(root->right);
    return (root->val*leftpro*rightpro);
}
int minele(Node* root){
    if(root==NULL) return INT_MAX;
    int leftmin = minele(root->left);
    int rightmin = minele(root->right);
    int mini = min(root->val,min(leftmin,rightmin));
    return mini;
}
int leveltree(Node* root){
    if(root==NULL) return 0;
    int leftlev = leveltree(root->left);
    int rightlev = leveltree(root->right);
    return(1+max(leftlev,rightlev));
}
int main(){
    Node* a = new Node(1);
    Node* b = new Node(2);
    Node* c = new Node(3);
    Node* d = new Node(4);
    Node* e = new Node(5);
    Node* f = new Node(6);
    Node* g = new Node(7);
    a->left = b;
    a->right = c;
    b->left = d;
    b->right = e;
    c->left = f;
    c->right = g;
    display(a);
    cout<<endl;
   cout<<"Sum of all elements in a tree is : "<<sumoftree(a);
   cout<<endl<<"The size of the tree is : "<<sizeoftree(a)<<endl;
   cout<<"maxelement in Tree is : "<<maxele(a);
   cout<<endl<<"Product of elements  : "<<productoftree(a)<<endl;
   cout<<"Minimum element in a tree is : "<<minele(a)<<endl;
   cout<<"Level of the tree is : "<<leveltree(a)<<endl;
   cout<<"height of binary tree is : "<<leveltree(a)-1<<endl; 
}