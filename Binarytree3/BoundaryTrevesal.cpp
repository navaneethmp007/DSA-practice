#include<iostream>
#include<queue>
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
       this->right = NULL;
   }
};
Node* construct(int arr[],int n){
   queue<Node*> q;
   Node* root = new Node(arr[0]);
   q.push(root);
   int i = 1;
   int j = 2;
   while(q.size()>0 && i<n){
       Node* temp = q.front();
       q.pop();
       Node* l;
       Node* r;
       if(arr[i]!=INT_MIN) l = new Node(arr[i]);
       else l = NULL;
       if(j!=n && arr[j]!=INT_MIN) r = new Node(arr[j]);
       else r = NULL;
       temp->left = l;
       temp->right = r;
       if(l!=NULL) q.push(l);
       if(r!=NULL) q.push(r);

       i+=2;
       j+=2;
   }
   return root;
}

//for printing only
void nthorder(Node* root,int level,int n){
    if(root==NULL) return;
    if(n==level){
        cout<<root->val<<" ";
        return;
    }
    nthorder(root->left,level,n+1);
    nthorder(root->right,level,n+1);
}

int levelOrder(Node* root){
    if(root==NULL) return 0;
    return 1+max(levelOrder(root->left),levelOrder(root->right));
}

// boundary treversal
void leftBoundary(Node* root){
    if(root==NULL) return;
    if(root->left==NULL && root->right==NULL) return;//No leaf Node
    cout<<root->val<<" ";
    leftBoundary(root->left);
    if(root->left==NULL) leftBoundary(root->right);
}
void leafNode(Node* root){
    if(root==NULL) return;
    if(root->left==NULL && root->right==NULL) cout<<root->val<<" ";
    leafNode(root->left);
    leafNode(root->right);
}
void rightBoundary(Node* root){
    if(root==NULL) return;
    if(root->right==NULL && root->left==NULL) return;//dont concider leaf node
    cout<<root->val<<" ";
    rightBoundary(root->right);
    if(root->right==NULL) rightBoundary(root->left);
}
int main(){
   int n = INT_MIN;
   int arr[] = {1,2,3,4,5,n,6,7,n,8,n,9,10,n,11,n,12,n,13,n,14,15,16,n,17,n,n,18,n,19,n,n,n,20,21,22,23,n,24,25,26,27,n,n,28,n,n};
   int x = sizeof(arr)/sizeof(arr[0]);
   Node* root = construct(arr,x);

   //print
   int levels = levelOrder(root);
   for(int i=1;i<=levels;i++){
       nthorder(root,i,1);
       cout<<endl;
   }
   cout<<endl<<"Left Boundary  is : ";
   //Boundary Trevrsal
   leftBoundary(root);
   cout<<endl<<"Bottom boundary is : ";
   leafNode(root);
   cout<<endl<<"Right boundary is : ";
   rightBoundary(root->right);
   cout<<endl<<endl;
   cout<<"boundary Trevrsal is : ";
   leftBoundary(root);
   leafNode(root);
   rightBoundary(root->right);
}