#include<iostream>
using namesapce std;
class Solution{
public:
bool hasPathSum(TreeNode* root, int targetSum) {
        if(!root) return false;
        if(root->left==NULL && root->right==NULL){
         return (root->val==targetSum);
        }
        bool leftans=hasPathSum(root->left,targetSum-root->val);
        bool rightans=hasPathSum(root->right,targetSum-root->val);
        return (leftans || rightans);
    }
};
int main(){
  //  leetcode  112

}