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
// function to store node in End
void insertAtTail(Node* &tail,int d){
    Node* temp=new Node(d);
    tail->next=temp;
    tail=temp;
};
//function to store Node in head
void insertAtHead(Node* &head,int d){
    Node* temp=new Node(d);
     temp->next=head;
  //   head->next=temp; 
    head=temp;
 //  temp->next=head->next->next;
};
int main(){
    Node* a=new Node(10);
    Node* b=new Node(20);
    Node* c=new Node(30);
    Node* d=new Node(40);
    Node* e=new Node(50);
    (*a).next=b;
    b->next=c;
    c->next=d;
    d->next=e;
    Node* head=a;
    Node* tail=e;
 display(head);
 insertAtTail(tail,60);
 insertAtTail(tail,70);
 display(head);
//  cout<<tail->val;
  insertAtHead(head,5);
//  insertAtHead(head,80);
  display(head);
}