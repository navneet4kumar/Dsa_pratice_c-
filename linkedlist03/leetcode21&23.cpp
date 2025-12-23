#include<iostream>
using namespace std;
class Solution {
    // q 21 merge tow sorted  linked list
   // q 23 merge k linked list that head are stored in array of arr;
public:
 ListNode* merge(ListNode* a,ListNode* b){
     ListNode* t=new ListNode(100);
     ListNode* tom=t;
     while(a!=NULL && b!=NULL){
         if(a->val<=b->val){
             tom->next=a;
             a=a->next;
             tom=tom->next;
         }
         else{
             tom->next=b;
             b=b->next;
             tom=tom->next;
         }}
         if(a==NULL) tom->next=b;
         if(b==NULL) tom->next=a;
         return t->next;
     
 }
    ListNode* mergeKLists(vector<ListNode*>& arr) {
    if(arr.size()==0) return NULL;
  while(arr.size()>1){
      ListNode* a=arr[0];
      arr.erase(arr.begin());
      ListNode* b=arr[0];
      arr.erase(arr.begin());
      ListNode* c=merge(a,b);
      arr.push_back(c);
  }
  return arr[0];
    }
};
int main(){

}