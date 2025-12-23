#include<iostream>
#include<cmath>
#include<climits>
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
//display
void display(Node* root){
    Node* temp=root;
    if(temp==NULL) return;
    cout<<temp->val<<" ";
    display(temp->left);
    display(temp->right);
}
//find sum
int sum(Node* root){
    if(root==NULL) return 0;
    return root->val+sum(root->left)+sum(root->right);
}
int navneetsum(Node* root){
    if(root==NULL) return 0;
    int sum=0;
    sum+=root->val;
    sum+=navneetsum(root->left)+navneetsum(root->right);
    return sum;
}
//find size
int size(Node* root){
    if(root==NULL) return 0;
    return 1+size(root->left)+size(root->right);
}
int maxivalnode(Node* root){
    if(root==NULL) return INT_MIN;
    int maxi=INT_MIN;
    maxi=max(maxivalnode(root->left),maxivalnode(root->right));
    return maxi=max(maxi,root->val);
}
int main(){
    Node* a=new Node(10);
    Node* b=new Node(2);
    Node* c=new Node(3);
    Node* d=new Node(4);
    Node* e=new Node(5);
    Node* f=new Node(60);
    Node* g=new Node(7);
    a->left=b;
    a->right=c;
    b->left=d;
    b->right=e;
    c->left=f;
    c->right=g;
    display(a);
    cout<<endl;
   // cout<<sum(a);
   cout<<navneetsum(a);
    cout<<endl;
    cout<<size(a);
    cout<<endl;
    cout<<"the maximum node in tree are :"<<maxivalnode(a);
}