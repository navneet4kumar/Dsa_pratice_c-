#include<iostream>
using namespace std;
// delate a given node node from linked list;++
// only given adress of delate node :=
  struct ListNode {
      int val;
    ListNode *next;
      ListNode(int x) : val(x), next(NULL) {}
  };
class Solution {
public:
    void deleteNode(ListNode* node) {
        // ListNode* temp=head[0];
        // while(temp->next!=node){
        //     temp=temp->next;
        // }
        // temp->next=temp->next->next;
        node->val=node->next->val;
        node->next=node->next->next;
    }
};
int main(){
cout<<endl; 

}