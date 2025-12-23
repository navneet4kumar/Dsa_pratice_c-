#include<iostream>
using namespace std;
class Node{
public:
int val;
Node* left;
Node* right;
// constructor
Node(int val){
    this->val=val;
    this->left=NULL;
    this->right=NULL;
}
};
void level(Node* root,int sl,int tr){
  if(sl==tr){
    cout<<root->val<<" ";
    return;
  }
    level(root->left,sl+1,tr);
    level(root->right,sl+1,tr);
}
int main(){
    Node* a=new Node(1);
    Node* b=new Node(2);
    Node* c=new Node(7);
    Node* d=new Node(8);
    Node* e=new Node(2);
    Node* f=new Node(6);
    Node* g=new Node(9);
    a->left=b;
    a->right=c;
    b->left=d;
    b->right=e;
    c->left=f;
    c->right=g;
    level(a,1,3);
}