//Space complexicity = O(1)
#include<iostream>
#include<vector>
using namespace std;
class Node{
public:
    int val;
    Node* left;
    Node* right;
    Node(int val){
        this->val = val;
        this->left = NULL;
        this->right =NULL;
    }
};
vector<int> Morries(Node* root){
    vector<int> ans;
    Node* curr = root;
        while(curr!=NULL){
            if(curr->left!=NULL){
                Node* pred = curr->left;
                while(pred->right!=NULL && pred->right!=curr) pred = pred->right;
               if(pred->right==NULL){
                //link
                pred->right = curr;
                curr = curr->left;
               }
               if(pred->right==curr){
                //unlink
                pred->right = NULL;
                ans.push_back(curr->val);
                curr = curr->right;
               } 
            }
            else{
                ans.push_back(curr->val);
                curr = curr->right;
            }
        }
        return ans;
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

   vector<int> ans = Morries(d);

   for(int i = 0;i<ans.size();i++){
        cout<<ans[i]<<" ";
   }
}