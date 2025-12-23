#include<iostream>
#include<vector>
using namespace std;
void subsetarr(int arr[],int idx,int size,vector<int>v){
    if(idx==size){
        for(int i=0;i<v.size();i++){
            cout<<v[i]<<" ";
        }
        cout<<endl;
        return;
    }
    subsetarr(arr,idx+1,size,v);
    v.push_back(arr[idx]);
    subsetarr(arr,idx+1,size,v);
}

int main(){
//   int arr[]={1,2,3};
//   int size=sizeof(arr)/sizeof(arr[0]);
//   vector<int>v;
//   subsetarr(arr,0,size,v);
int n=5;
int x=n&1;
cout<<x;
}