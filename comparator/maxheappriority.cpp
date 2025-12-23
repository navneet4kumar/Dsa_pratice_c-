#include<iostream>
#include<queue>
#define piv  pair<int,int>
using namespace std;
int main(){
    //max heap
    //priority_queue<piv>q;
    priority_queue<piv,vector<piv>,greater<piv>>q;


for(int i=0;i<5;i++){
    q.push({i,i+5});
}
cout<<q.top().first<<" "<<q.top().second;

}