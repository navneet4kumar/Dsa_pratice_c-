#include<iostream>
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
bool isMax(Node* root){
    if(root==NULL) return true;
    if(root->left!=NULL && root->val < root->left->val) return false;
    if(root->right!=NULL && root->val < root->right->val) return false;
    return isMax(root->left) && isMax(root->right);
    }
    int sizeoftree(Node* root){
        if(root==NULL) return 0;
        return 1+sizeoftree(root->left)+sizeoftree(root->right);
    }
    bool isCBT(Node* root){
        int size=sizeoftree(root);
        int count=0;
        queue<Node*>q;
        q.push(root);
        while(count<size){
           Node* temp=q.front();
           q.pop();
           count++;
           if(temp!=NULL){
            q.push(temp->left);
            q.push(temp->right);
           }
        }
        while(q.size()>0){
            if(q.front()!=NULL) return false;
            q.pop();
        }
        return true;
    }
int main(){
    Node* a=new Node(20);
    Node* b=new Node(15);
    Node* c=new Node(10);
    Node* d=new Node(8);
    Node* e=new Node(11);
    Node* f=new Node(6);
    Node* g=NULL;
    a->left=b; a->right=c;
    b->left=d; b->right=e;
    c->left=f; c->right=g; //hamene bana liya maxheap
    if(isCBT(a) && isMax(a)) cout<<"tree is maxheap";
     else cout<<" binary tree is not maxheap :=";
  

}