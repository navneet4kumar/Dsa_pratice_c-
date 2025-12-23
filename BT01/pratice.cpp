#include<iostream>
using namespace std;
class Node{
    public:
    int val;
    Node* left;
    Node* right;
    Node(int val){
        this->val=val;
        this->left=NULL;
        this->right=NULL;
    }
};
void inorder(Node* root){
    if(root==nullptr) return;
    inorder(root->left);
    cout<<root->val<<" ";
    inorder(root->right);
}
Node* change(Node* &root,int vl){
    if(root==nullptr) return NULL;
   root->left=  change(root->left,vl);
    root->right= change(root->right,vl);
     if(root->val==vl) {
        root->val==50;
     };
     return root;
      
}
int sum(Node* root){
    if(root==NULL) return 0;
    sum(root->left);
    sum(root->right);
    return root->val;
}
int main(){
  Node* a=new Node(1);
    Node* b=new Node(2);
    Node* c=new Node(3);
    Node* d=new Node(4);
    Node* e=new Node(5);
    Node* f=new Node(6);
    Node* g=new Node(7);
    a->left=b;
    a->right=c;
    b->left=d;
    b->right=e;
    c->left=f;
    c->right=g;
   inorder(a);
     Node* tom=change(a,6);
    cout<<endl;
     inorder(tom);
    cout<<sum(a);
}