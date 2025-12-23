#include<iostream>
#include<stack>
using namespace std;
int main(){
    int arr[]={100,80,60,81,70,60,75,85};
    int n=sizeof(arr)/sizeof(arr[0]);
    stack<int>st;
    int pgi[n];
    pgi[0]=1;
    st.push(0);
    for(int i=0;i<n;i++){
        while(st.size()>0 && arr[st.top()]<arr[i]) st.pop();
        pgi[i]=st.top();
        pgi[i]=i-pgi[i];
        st.push(i);
    }
    //print 
    for(int i=0;i<n;i++){
       cout<<pgi[i]<<" ";
    }

}