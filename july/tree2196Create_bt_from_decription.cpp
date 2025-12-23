#include<iostream>
#include<unordered_set>
#include<unordered_map>
#include<vector>
using namespace std;
class TreeNode{
    public:
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int val){
        this->val=val;
        left=NULL;
        right=NULL;
    }
};
class Solution {
public:
    TreeNode* createBinaryTree(vector<vector<int>>& descriptions) {
    int n=descriptions.size();
    unordered_set<int>children;
    unordered_map<int,TreeNode*>map;
    for(auto& arr :descriptions){
        int parent=arr[0],child=arr[1],isleft=arr[2];
        children.insert(child);
        if(map.find(parent)==map.end()){
            map[parent]=new TreeNode(parent);
        }
        if(map.find(child)==map.end()){
          map[child]=new TreeNode(child);
        }
        if(isleft==1) map[parent]->left=map[child];
        else map[parent]->right=map[child];  
          }
          int root=-1;
          for(auto ele :descriptions){
            int parent=ele[0];
            if(children.find(parent)==children.end()){
                 root=parent;
                break;
            }
          }
          return map[root];
    }
};
int main(){
//     You are given a 2D integer array descriptions where descriptions[i] = [parenti, childi, isLefti] indicates that parenti is the parent of childi in a binary tree of unique values. Furthermore,

// If isLefti == 1, then childi is the left child of parenti.
// If isLefti == 0, then childi is the right child of parenti.
// Construct the binary tree described by descriptions and return its root.

// The test cases will be generated such that the binary tree is valid.
 int descriptions = [[20,15,1],[20,17,0],[50,20,1],[50,80,0],[80,19,1]];
}
