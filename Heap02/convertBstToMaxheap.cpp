#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class Node{
public:
int val;
Node* left;
Node* right;
Node(int val){
    this->val=val;
    left=NULL;
    right=NULL;
}
};
void inorder(Node* root,vector<int>&dec){
      if(root==NULL) return;
    //   inorder(root->left,dec);    // this is inorder
    //   dec.push_back(root->val);
    //   inorder(root->right,dec);
    // i required reverse inoreder
    inorder(root->right,dec);
    dec.push_back(root->val);
    inorder(root->left,dec);
}
void preorder(Node* root,vector<int>v,int &i){
    if(root==NULL) return ;
    root->val=v[i++];
    preorder(root->left,v,i);
    preorder(root->right,v,i);
}
void printlevel(Node* root){
   queue<Node*>q;
   q.push(root);
   while(q.size()>0){
    Node* temp=q.front();
    q.pop();
    cout<<temp->val<<" ";
    if(temp->left!=NULL) q.push(temp->left);
    if(temp->right!=NULL) q.push(temp->right);
   }
}
int main(){
    Node* a=new Node(10);
     Node* b=new Node(5);
      Node* c=new Node(16);
       Node* d=new Node(1);
        Node* e=new Node(8);
         Node* f=new Node(12);
          Node* g=new Node(20);
          a->left=b;
          a->right=c;
          b->left=d;
          b->right=e;
          c->left=f;
          c->right=g;
          vector<int>dec; //reverse inorder
          inorder(a,dec);
          for(int i=0;i<dec.size();i++){
            cout<<dec[i]<<" ";
          }
          cout<<endl;
          int i=0;
          preorder(a,dec,i);  // root ,vector,index to start; // BST
          printlevel(a);
         

}