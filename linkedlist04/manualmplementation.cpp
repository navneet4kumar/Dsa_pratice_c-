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
void display(Node* tail){
    while(tail!=NULL){
    cout<<tail->val<<" ";
    tail=tail->prev;
} 
cout<<endl;
}
void display2(Node* head){
    while(head){
        cout<<head->val<<" ";
        head=head->next;
    }
    cout<<endl;
}
int main(){
    Node* a=new Node(10);
    Node* b=new Node(20);
    Node* c=new Node(30);
    Node* d=new Node(40);
    Node* e=new Node(50);
    //forward conection
    a->next=b;
    b->next=c;
    c->next=d;
    d->next=e;
    // backwardk conection
    e->prev=d;
    d->prev=c;
    c->prev=b;
    b->prev=a;
    display(e);
    display2(a);
}