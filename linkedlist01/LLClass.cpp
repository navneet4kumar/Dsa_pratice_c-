#include<iostream>
using namespace std;
class Node{   //user defined data type;
public:
int val;
Node* next;
//constructor
Node(int val){
    this->val=val;
    this->next=NULL;
}
};
class Linkedlist{ 
    //user defind data structure
    public:
    Node* head;
    Node* tail;
    int size;
    //constructor
    Linkedlist(){
        head=tail=NULL;
        size=0;
    }
    void insertAtEnd(int val){
        Node* temp=new Node(val);
        if(size==0){
            head=tail=temp;
        }
        else{
            tail->next=temp;
            tail=temp;
        }
        size++;
    }
    //insert at head;
     void insertAtHead(int val){
        Node* temp=new Node(val);
        if(size==0){
            head=tail=temp;
        }
        else{
           temp->next=head;
           head=temp;
        }
        size++;
    }
    void insertAtidx(int idx, int val){
        if(idx<0 || idx>size)cout<<"Invalid choice:"<<endl;
        else if(idx==0) insertAtHead(val);
        else if(idx==size)insertAtEnd(val);
        else{
            Node* t=new Node(val);
            Node* temp=head;
            for(int i=1;i<=idx-1;i++){
                temp=temp->next;
            }
            t->next=temp->next;
            temp->next=t;
            size++;
        }
    }
    //get idx
    int getidx(int idx){
        if(idx<0 || idx>=size) {
            cout<<"invalid choice :";
            return -1;
        }
        else if(idx==0) return head->val;
        else if(idx==size-1) return tail->val;
        else{
            Node* temp=head;
            for(int i=1;i<=idx;i++){
              temp=temp->next;
            }
             return temp->val;
        }
        
    }
 //delation -> HEAd
 void delteAtHead(){
    if(size==0) cout<<"NODE IS EMPTY";
     else if(size==1){
        head=tail=NULL;
        size--;
    }
    else{
        head=head->next;
        size--;
    }
 }   
 //delation tail
 void delateAtTail(){
    if(size==0) cout<<"NODE IS EMPTY";
    else if(size==1){
        head=tail=NULL;
    }
    else{
        Node* temp=head;
        while(temp->next!=tail){
           temp=temp->next;
        }
        temp->next=NULL;
        tail=temp;
        size--;
    }
    
 }
 //delation at idx;
 void delateatidx(int idx){
    if(idx<0 || idx>=size){
         cout<<"invalid index :";
         return;
    }
    else if(idx==0)delteAtHead();
    else if(idx==size-1) delateAtTail();
    else{
        Node*temp=head;
        for(int i=1;i<=idx-1;i++){
            temp=temp->next;
        }
        temp->next=temp->next->next;
        size--;
    }
 }


 void display(){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->val<<" ";
        temp=temp->next;
    }
    cout<<endl;
 }


};
int main(){
Linkedlist ll;
ll.insertAtEnd(50);
ll.display();
ll.insertAtEnd(67);
ll.display();
cout<<ll.size;
cout<<endl;
ll.insertAtHead(40);
ll.insertAtHead(30);
ll.display();
ll.insertAtidx(0  ,45);
cout<<"navneet singh :-";
ll.display();
ll.insertAtidx(0,25);
ll.insertAtidx(6,70);
ll.display();
cout<<ll.getidx(2)<<endl; //45
ll.delteAtHead();
ll.display();
ll.delateAtTail();
ll.display();
ll.delateatidx(3);
ll.display();
}