#include<iostream>
using namespace std;
class Solution {
public:
//  sucessor
TreeNode* insuc(TreeNode* root){
    TreeNode* suc=root->right;
    if(suc->left!=NULL){
        suc=suc->left;
    }
    return suc;
}
//
TreeNode* iop(TreeNode* root){
    TreeNode* pred=root->left;
    while(pred->right!=NULL){
        pred=pred->right;
    }
    return pred;
}
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(root==NULL) return NULL;
        if(root->val==key){
            //no child
            if(root->left==NULL && root->right==NULL) return NULL;
            // 1 child
            if(root->left==NULL || root->right==NULL){
            if(root->left!=NULL) return root->left;
            else return root->right;
            }
            //Two child
            if(root->left!=NULL && root->right!=NULL){
                //replace the node with its inorder sucsesor/predesoor
                // after replacing the node delate that node
                TreeNode* pred=iop(root);
                root->val=pred->val;
                 root->left=deleteNode(root->left,pred->val);
            }

        }
        else if(root->val>key){
            root->left=deleteNode(root->left,key);
        }
        else{
            root->right=deleteNode(root->right,key);
        }
        return root;
    }
};
int main(){


}