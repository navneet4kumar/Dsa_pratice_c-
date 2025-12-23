#include<iostream>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
    Node* prev;
    //constructor         
    Node(int val){ 
        this->val=val;
        this->next=NULL;
        this->prev=NULL;
    }
};
class DLL{
    public:
    Node* head;
    Node* tail;
    int size;
    //constructor
    DLL(){
        head=tail=NULL;
        size=0;
    }
void insertAtTail(int val){
    Node* temp=new Node(val);
    if(size==0) head=tail=temp;
   else{
    tail->next=temp;
    temp->prev=tail;
    tail=temp;
   }
   size++; 
}
void insertAtHead(int val){
    Node* temp=new Node(val);
    if(size==0) head=tail=temp;
    else{
        temp->next=head;
        head->prev=temp;
        head=temp;
    }
    size++;
}
// insert at idx
void insertAtidx(int idx,int val){
    if(idx<0 || idx>size) cout<<"invalid choice";
   else if(idx==0) insertAtHead(val);
    else if(idx==size) insertAtTail(val);
    else{
        Node* t=new Node(val);
        Node* temp=head;
        for(int i=0;i<idx-1;i++){
            temp=temp->next;
        }
        t->next=temp->next;
        temp->next=t;
        t->prev=temp;
        t->next->prev=t;
         size++;
}
    }
    void delateAtHead(){
        if(size==0){
            cout<<"list is empty :-";
            return;
        }
        head=head->next;
       if(head!=NULL)  head->prev=NULL;
       if(head==NULL) tail=NULL;
        size--;
    }
void delateAtTail(){
    if(size==0) {
        cout<<"list is empty :";
        return;
    }
    else if(size==1){
        delateAtHead();
        return;
    }
    else{
        Node* temp=tail->prev;
             temp->next=NULL;
             tail=temp;
             size--;
    }
}
void delateAtidx(int idx){
    if(size==0){
        cout<<"List is Empty :";
        return;
    }
    else if(idx<0 || idx>=size){
        cout<<"Invalid Choice :";
        return;
    }
    else if(idx==0) delateAtHead();
    else if(idx==size-1) delateAtTail();
    else{
         Node* temp=head;
         for(int i=0;i<idx-1;i++){
            temp=temp->next;
         }
         temp->next=temp->next->next;
         temp->next->prev=temp;
         size--;
    }
}
int getidx(int idx){
    if(idx<0 || idx>=size){
        cout<<"Invalid choice :";
        return -1;
    }
    else if(idx==0) return head->val;
    else if(idx==size-1) return tail->val;
    else{
        if(idx<size/2){
              Node* temp=head;
        for(int i=0;i<idx;i++){
            temp=temp->next;
        }
        return temp->val;
    }
    else{ //idx>=size/2
    Node* temp=tail;
    for(int i=0;i<size-idx-1;i++){
        temp=temp->prev;
    }
    return temp->val;

    }
        }
      
}
void display(){
    Node* temp=head;
    while(temp){
        cout<<temp->val<<" ";
        temp=temp->next;
    }
    cout<<endl;
}
};
int main(){
    DLL ll;
    ll.insertAtTail(50);
    ll.insertAtTail(70);
    ll.insertAtTail(80);
    ll.display();
    ll.insertAtidx(2,50);
    ll.display();
    ll.delateAtTail();
     ll.display();
     ll.insertAtHead(40);
     ll.insertAtHead(30);
     ll.insertAtHead(20);
     ll.display();
     ll.delateAtidx(3);
     ll.display();
     cout<<endl;
     cout<<ll.getidx(4);
}