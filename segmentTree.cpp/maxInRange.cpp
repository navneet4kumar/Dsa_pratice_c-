#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
#include<cmath>
using namespace std;
vector<int>st;
void buildTree(int arr[],int i,int lo,int hi){
    if(lo==hi){
     st[i]=arr[lo];
     return;
    }
    int mid=lo+(hi-lo)/2;
    buildTree(arr,2*i+1,lo,mid);
    buildTree(arr,2*i+2,mid+1,hi);
    st[i]=max(st[2*i+1],st[2*i+2]);
}
int getmaximum(int i,int lo,int hi,int &l,int &r){
    if(hi<l || r<lo) return INT_MIN;
    if(l<=lo && hi<=r) return st[i];
    int mid=lo+(hi-lo)/2;
    int leftMax=getmaximum(2*i+1,lo,mid,l,r);
    int rightMax=getmaximum(2*i+2,mid+1,hi,l,r);
    return max(leftMax,rightMax);
}
int main(){
    int arr[]={1,4,2,8,6,4,9,3};
    int n=sizeof(arr)/4;
    st.resize(4*n);
    //arr index ,low, high
    buildTree(arr,0,0,n-1);
    for(int i=0;i<st.size();i++){
        cout<<st[i]<<" ";
    }
    // query for maximum in range
    cout<<"enter the no of tatstecase";
    int tc;
    cin>>tc;
    while(tc--){
        int l,r;
        cout<<"Enter the Range :"<<endl;
        cin>>l>>r;
      cout<<getmaximum(0,0,n-1,l,r);  // index,lo,hi,left,right
    }
}