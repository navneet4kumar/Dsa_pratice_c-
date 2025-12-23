#include<iostream>
#include<vector>
using namespace std;
void combination(vector<int>v,int arr[],int size,int target,int idx,int count){
  //  int count=0;
    if(target==0){
        for(int i=0;i<v.size();i++){ 
            cout<<v[i]<<" ";
        }
        cout<<endl;
        return;
    }
    if(target<0) return;
  //  int count=0;
    for(int i=idx;i<size;i++){
        v.push_back(arr[i]);
       combination(v,arr,size,target-arr[i],i,count+1);
       v.pop_back();
    }
}
int main(){
    int arr[]={5,2,7,3,4};
    int n=sizeof(arr)/sizeof(arr[0]);
    vector<int>v;
    combination(v,arr,n,7,0,0);

}
