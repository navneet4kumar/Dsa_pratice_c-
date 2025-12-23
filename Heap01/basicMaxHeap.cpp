#include<iostream>
#include<queue>
using namespace std;
int main(){
    priority_queue<int>q;  //max heap by defalt
     q.push(10);
     q.push(2);
     q.push(-6);
     q.push(8);
     q.push(81);
     cout<<q.top();
     q.pop();
     cout<<endl<<q.top();
 //min heap     minimum heap :-
 cout<<endl;
 priority_queue<int,vector<int>,greater<int>>pq;
 pq.push(10);
     pq.push(2);
     pq.push(-6);
     pq.push(8);
     pq.push(81);
     cout<<pq.top();
     pq.pop();
     cout<<endl<<pq.top();

}
