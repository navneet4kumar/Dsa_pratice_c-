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
        this->val=val;
        this->left=NULL;
        this->right=NULL;
    }
};
//construct tree from given array :-
      Node* construct(int arr[],int n){
      queue<Node*>q;
      Node* root=new Node(arr[0]);
      q.push(root);
      int i=1;
      int j=2;
      while(q.size()>0 && i<n){
        Node* temp=q.front();
        q.pop();
        Node* l; 
        Node* r;
        if(arr[i]!=INT_MIN) l=new Node(arr[i]);
        else l=NULL;
        if(j!=n && arr[j]!=INT_MIN) r=new Node(arr[j]);
        else r=NULL;
        temp->left=l;
        temp->right=r;
        if(l!=NULL) q.push(l);
        if(r!=NULL) q.push(r);
        i=i+2;
        j=j+2;
    }
    return root;
}
// level wise traversal in tree
void leftboundary(Node* root){
    if(root==NULL) return;
    if(root->left==NULL && root->right==NULL) return;
    cout<<root->val<<" ";
    leftboundary(root->left);
    if(root->left==NULL) leftboundary(root->right);
}
void bottomboundary(Node* root){
    if(root==NULL) return ;
    if(root->left==NULL && root->right==NULL) cout<<root->val<<" ";
    bottomboundary(root->left);
    bottomboundary(root->right);
}
void rightboundary(Node* root){
    if(root==NULL) return ;
    if(root->right==NULL && root->left==NULL) return;
     cout<<root->val<<" ";
    rightboundary(root->right);
    if(root->right==NULL) rightboundary(root->left);
}
int level(Node* root){
    if(root==NULL) return 0;
  return 1+max(level(root->left),level(root->right));
}
  void nthlevel(Node* root,int sl,int trlevel){
    if(root==NULL) return;
    if(sl==trlevel){
    cout<<root->val<<" ";
        return;
    }
    nthlevel(root->left,sl+1,trlevel);
    nthlevel(root->right,sl+1,trlevel);
  }

        void  levelOrder(Node* root) {
        int n=level(root);
        for(int i=1;i<=n;i++){
           nthlevel(root,1,i);
           cout<<endl;
        }
        
    }
    // boundary treaversal;
int main(){
    int arr[]={1,2,3,4,5,INT_MIN,6,7,INT_MIN,8,INT_MIN,9,10,INT_MIN,11,INT_MIN,12,INT_MIN,13,INT_MIN,14,15,16,INT_MIN,17,INT_MIN,18,INT_MIN,19,INT_MIN,INT_MIN,INT_MIN,20,21,22,23,INT_MIN,24,25,26,INT_MIN,INT_MIN,28};
    int n=sizeof(arr)/sizeof(arr[0]);
    Node* root=construct(arr,n);
    levelOrder(root);
    cout<<endl;
    leftboundary(root);
    cout<<endl;
    bottomboundary(root);
    cout<<endl;
    rightboundary(root);
}