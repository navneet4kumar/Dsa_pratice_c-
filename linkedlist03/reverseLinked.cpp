#include<iostream>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
    //constructor
    Node(int val){
        this->val=val;
        this->next=NULL;
    }
};
void display(Node* head){
    Node* temp=head;
    while(temp){
        cout<<temp->val<<" ";
        temp=temp->next;
    }
    cout<<endl;
}
Node reverse(Node* head){
    Node* curr=head;
    Node* prev=NULL;
    Node* Next=NULL;
    while(curr){
        Next=curr->next;
        curr->next=NULL;
        prev=curr;
        curr=Next;
    }
    return prev;
}
int main(){
 Node* a=new Node(50);
 Node* b=new Node(60);
 Node* c=new Node(70);
 Node* d=new Node(80);
 a->next=b;
 b->next=c;
 c->next=d;
 Node* head=a;
 display(head);
 reverse(head);
 


}