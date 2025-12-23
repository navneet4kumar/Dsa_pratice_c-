#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    
    while(t--){
        int n;
        cin>>n;
        vector<int>arr(n);
        vector<int>brr(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        for(int i=0;i<n;i++){
            cin>>brr[i];
        }
        // output algorithm
        vector<pair<int,int> >ans;
        for(int i=0;i<n;i++){
            if(arr[i]>brr[i]) {
                swap(arr[i],brr[i]);
                ans.push_back({3,i+1});
            }
        }
        for(int j=0;j<n;j++){
            for(int i=0;i<n-1-j;i++){
                if(arr[i]>arr[i+1]){
                    swap(arr[i],arr[i+1]);
                    ans.push_back({1,i+1});
                }
                if(brr[i]>brr[i+1]){
                    swap(brr[i],brr[i+1]);
                    ans.push_back({2,i+1});
                }
            }
        }
        // ans contain all operation
        cout<<ans.size()<<endl;
        for(int i=0;i<ans.size();i++){
            cout<<ans[i].first<<" "<<ans[i].second<<endl;
        }
    }
}