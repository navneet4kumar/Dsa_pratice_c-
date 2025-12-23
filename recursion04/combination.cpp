#include<iostream>
#include<vector>
using namespace std;
void combination(vector<int>v,int arr[],int size,int target,int idx){
    if(target==0){
        for(int i=0;i<v.size();i++){
            cout<<v[i]<<" ";
        }
        cout<<endl;
        return;
    }
    if(target<0) return;
    for(int i=idx;i<size;i++){
        v.push_back(arr[i]);
        combination(v,arr,size,target-arr[i],i);
        v.pop_back();
    }
}
int main(){
    int arr[]={2,3,5};
    int n=sizeof(arr)/sizeof(arr[0]);
    vector<int>v;
    //target =8
    combination(v,arr,n,8,0);
    for(int i=0;i<v.size();i++){
       cout<<v[i]<<" "<<" ";
    }        
}  