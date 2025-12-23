#include<iostream>
#include<unordered_map>
#include<vector>
using namespace std;
    int main(){
        vector<int>ans;
    int arr[]={3,2,4}; 
    int target=6;
    int n=sizeof(arr)/sizeof(arr[0]);
    unordered_map<int,int>map1;
    for(int i=0;i<n;i++){
        map1[arr[i]]=i;
    }
    for(int i=0;i<n;i++){
        int rem=target-arr[i];
        if(map1.find(rem)!=map1.end()){
             ans.push_back(i);
            ans.push_back(map1[rem]);
            map1.erase(arr[i]);
        }
    }
    //print 
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}