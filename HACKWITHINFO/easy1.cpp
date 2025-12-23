#include<iostream>
#include<vector>
using namespace std;
void parseQuery(vector<int>&prefixsum,vector<int>&arr,int type,int l,int r){
    if(type==1){
      
    }
    else{

    }
}
int main(){
    int n,q;
    cin>>n;
    cin>>q;
    vector<int>arr(n);

    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        arr[i]=x;
    }
    vector<int>prefixsum(n);
    for(int i=1;i<n;i++){
        prefix[i]+=prefix[i-1];
    }
    while(q--){
        int type,l,r;
        cin>>type>>l>>r;
        parseQuery(prefixsum,arr,type,l,r);
    }
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=arr[i];
    }


}