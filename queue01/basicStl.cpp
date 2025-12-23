#include<iostream>
#include<queue>
using namespace std;
void display(queue<int>&q){
    int n=q.size();
    for(int i=0;i<n;i++){
        int x=q.front();
        cout<<x<<" ";
        q.pop();
        q.push(x);
    }
}
int main()
{
    queue<int>q;
    q.push(69);
    q.push(9);
    q.push(89);
    q.push(10);
    q.push(20);
    q.push(30);
    display(q);
    cout<<endl;
    cout<<q.front()<<endl;
    q.pop();
    cout<<q.front()<<endl;
    cout<<q.back();
}