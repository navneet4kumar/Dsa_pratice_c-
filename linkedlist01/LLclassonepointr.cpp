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
//2nd class for implementing the function of linked list;
class Linkedlist{
  public:
  Node* head;
  int size=0;
  //constructor
  Linkedlist(){
    head=NULL;
  }
  //function InsertAtHead
  void insertAtHead(int d){
    Node* temp=new Node(d);
    if(size==0) {
      head=temp;
  }
  else{
    temp->next=head;
    head=temp;
  }
  size++;
  }
//function to display linked list;
void display(){
  Node*temp=head;
  while(temp!=NULL){
    cout<<temp->val<<" ";
    temp=temp->next;
  }
  cout<<endl;
}
// function to add element in last of linked list;
void insertAtTail(int d){
  Node* t=new Node(d);
  if(size==0){
    head=t;
  }
  else{
  Node* temp=head;
  while(temp->next!=NULL){
    temp=temp->next;
  }
  temp->next=t;
}
size++;
}
//insertAt idx
void insertAtidx(int idx,int d){
        if(idx==1) insertAtHead(d);
        else if(idx==size+1)insertAtTail(d);
        else{
          Node*t=new Node(d);
          Node* temp=head;
          for(int i=2;i<idx;i++){
           temp=temp->next;
          }
          t->next=temp->next;
          temp->next=t;
          size++;
        }

}
// delation algorithm of linked list
// delate at head;
void delateAthead(){
  if(size==1){
    head=NULL;
  }
  else{
  head=head->next;
  
}
size--;
}
//delate at tail
void delateAttail(){
  if(size==1){
    head=NULL;
  }
  else{
    Node* temp=head;
    while(temp->next->next!=NULL) {
      temp=temp->next;
    }
    temp->next=NULL;
    
  }
  size--;
}
void delateAtidx(int idx){
  Node*temp=head;
  if(idx==1) delateAthead();
  else if(idx==size) delateAttail();
  else{
    for(int i=2;i<idx;i++){
    temp=temp->next;
  }
  temp->next=temp->next->next;
    size--;
  }
}
};
int main(){
  Linkedlist ll;
 ll.insertAtHead(50);
  ll.insertAtHead(51);
   ll.insertAtHead(52);
    ll.insertAtHead(53);
 ll.display();
 ll.insertAtTail(60);
   ll.display();
   ll.insertAtidx(4,40);
   ll.delateAthead();
    ll.delateAttail();
 ll.display();
 ll.delateAtidx(4);
 ll.display();
 //singly linked list complet at one pointer from head;
 cout<<"completed :coutMM is a linke to each node :";
 cout<<"each node is conected to each other  so thatt its a time ;;";

 }