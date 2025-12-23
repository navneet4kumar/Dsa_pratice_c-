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
    while(temp!=NULL){
        cout<<temp->val<<" ";
        temp=temp->next;
    }
    cout<<endl;
};
int size(Node* head){
    Node* temp=head;
    int m=0;
    while(temp!=NULL){
        m++;
        temp=temp->next;
    }
    return m;
};
void displayrec(Node* head){
    if(head==NULL) return;
   // cout<<head->val<<" ";
    displayrec(head->next);
    cout<<head->val<<" ";
}
void insertAtEnd(Node* head,int d){
    Node* t=new Node(d);
  while(head->next!=NULL) head=head->next;
  head->next=t;
}
int main(){
    Node* a=new Node(10);
    Node* b=new Node(20);
    Node* c=new Node(30);
    Node* d=new Node(40);
    a->next=b;
    b->next=c;
    c->next=d;
   // Node* temp=a;
    // while(temp!=NULL){
    //     cout<<temp->val<<" ";
    //     temp=temp->next;
    // }
   display(a);
   cout<<size(a);
    // displayrec(a);
    // cout<<size(a);
     insertAtEnd(a,80);
     cout<<endl<<size(a);
    // display(a);

}