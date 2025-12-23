#include<iostream>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
    Node(int val){
        this->val=val;
        this->next=NULL;
    }
   
};
class Stack{
    public:
    Node* head;
    int size;

    Stack(){
        head=NULL;
        size=0;
    }
    void push(int val){
        Node* temp=new Node(val);
        temp->next=head;
        head=temp;
        size++;
    }
    void pop(){
        if(head==NULL){
            cout<<"stack is Empty :"<<endl;
            return;
        }
        head=head->next;
        size--;
    }
    void top(){
        if(head==NULL){
            cout<<"Stack is empty :";
            return;
        }
        cout<<head->val<<" ";
    }
    void print(Node* temp){
       if(temp==NULL) return;
       print(temp->next);
       cout<<temp->val<<" ";
    }
     void display(){
        Node* temp=head;
      print(temp);
     }
};
int main(){
    Stack ss;
    ss.push(10);
    ss.push(20);
    ss.push(30);
    ss.push(40);
    cout<<endl;
    cout<<ss.size;
    cout<<endl;
    ss.top();
    cout<<endl;
    ss.display();

}