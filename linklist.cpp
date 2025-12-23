#include<iostream>
using namespace std;
class node{
    public:
    int val;
    node* next;
    node(int data){
        this->val=data;
        this->next=NULL;

    }
};
 void insertAtHead(node* &head,int data){
    node* new_node=new node(data);
    (*new_node).next=head;
    head=new_node;
 }
 void insertAtTail(node* &head,int data){
    node *newnode=new node(data);
    node* temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=newnode;
 }
 void insertAtPosition(node* head,int val,int pos){
    if(pos==0){
        insertAtHead(head,val);
        return;

    }
     node* new_node=new node(val);
     node* temp=head;
     int curr_pos=0;
     while(curr_pos!=pos-1){
        temp=temp->next;
        curr_pos++;
     }
    //temp is pointing to node at pos -1;
     new_node->next=temp->next;
     temp->next=new_node;
      

    
 }
 void display(node* head){
    node* temp=head;
    while(temp!=NULL){
        cout<<temp->val<<" ";
        temp=temp->next;
        
    }
    cout<<"null"<<endl;
 }

int main(){
    node* head=NULL;
    insertAtHead(head,5);
    display(head);
   insertAtHead(head,6);
    display(head);
    insertAtTail(head,3);
    display(head);
    insertAtTail(head,4);
    display(head);
    insertAtPosition(head,19,3);
    display(head);
    insertAtPosition(head,90,6);
    display(head);


}