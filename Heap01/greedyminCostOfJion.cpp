#include<iostream>
#include<queue>
using namespace std;
int main(){
    // gredy technique is used;
    int arr[]={5,1,7,6,8,3,4};
    int  n=sizeof(arr)/sizeof(arr[0]);
    priority_queue<int,vector<int>,greater<int>>pq;
    for(int i=0;i<n;i++){
        pq.push(arr[i]);

    }
    int mincost=0;
    while(pq.size()>1){
        int x=pq.top(); pq.pop();
        int y=pq.top();pq.pop();
        mincost=x+y;
        pq.push(x+y);
    }
    cout<<mincost;

}