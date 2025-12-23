#include<iostream>
#include<vector>
using namespace std;
int calc(vector<int>&v,int lo,int mid,int tar){
    for(int i=lo;i<=mid;i++){
        if(v[i]==tar) return i;
    }
}
vector<int> binary(vector<int>&v,int tar,int lo,int hi){
    while(lo<=hi){
        int mid=lo+(hi-lo)/2;
        if(v[mid]==tar){ 
        int left=calc(v,lo,mid,tar);
        int right=calc(v,mid,hi,tar);
        return {left,right};
        }
        else if(v[mid]<tar) lo=mid+1;
        else    hi=mid-1;
    }
}
int main(){
    vector<int>v;
    v.push_back(5);
     v.push_back(7);
      v.push_back(7);
       v.push_back(8);
        v.push_back(8);
         v.push_back(10);
         int target=8;
      vector<int>ans=binary(v,target,0,v.size()-1);
      cout<<ans[0];
      cout<<ans[1];
}