#include<iostream>
using namespace std;
class Queue{
public:
int front;
int rear;
int arr[5];
Queue(){
    front=-1;
    rear=-1;
}
void push(int val){
    if(rear==-1){
        rear=rear+1;
        front =front+1;
        arr[rear]=val;
    }
    else{
        if(rear==5){
            cout<<" queue is full ";
            return;
        }
        rear=rear+1;
        arr[rear]=val;
    }
}
void pop(){
    if(front==-1){
        cout<<"queue is empty :-";
        return;
    }
   else if(front>rear){
        cout<<"queue is empty :-";
        return;
    }
        front=front+1;
}
void display(){
    for(int i=front;i<=rear;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
int front(){
   // cout<<"front of queue is :-";
    return arr[front];
}
};
int main(){
 Queue q;
 q.pop();
 q.push(10);
 q.push(20);
 q.push(30);
 q.push(40);
 q.display();
 q.pop();
 q.display();
 cout<<q.front();
 
 
}