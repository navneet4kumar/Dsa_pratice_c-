#include<iostream>
#include<vector>
using namespace std;
void printsubset(int arr[],int idx,int size,vector<int>&ans){
    if(idx==size){
        // for(int i=0;i<ans.size();i++){
        //     cout<<ans[i]<<"";
            
        // }
        cout<<endl;
        return;
    }
    printsubset(arr,idx+1,size,ans);
    ans.push_back(arr[idx]);
    printsubset(arr,idx+1,size,ans);
    
}
int main(){
    int arr[]={1,2,3};
    int size=sizeof(arr)/sizeof(arr[0]);
    vector<int>v;
    printsubset(arr,0,size,v);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}