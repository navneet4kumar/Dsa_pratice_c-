#include<iostream>
#include<queue>
#include<vector>
using namespace std;
int main(){
   int arr[]={6,5,3,2,8,10,9};
   int n=7;
   int k=3;
   priority_queue< int,vector<int>, greater<int> > pq;
   vector<int>ans;
   for(int i=0;i<n;i++){
    pq.push(arr[i]);
    if(pq.size()>k){
     ans.push_back(pq.top());
         pq.pop();
    }
   }
   while(pq.size()>0){
   ans.push_back(pq.top());
    pq.pop();
   }
   //print
   for(int i=0;i<n;i++){
    cout<<ans[i]<<" ";
   }
}