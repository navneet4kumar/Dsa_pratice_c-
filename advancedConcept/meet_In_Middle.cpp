#include<iostream>
#include<unordered_map>
#include<vector>
using namespace std;
void findsum(vector<int>&v,int left,int right,unordered_map<int,int>&mp,int sum_so_far,int x){
    if(sum_so_far>x){
        return;
    }
    if(left>right || sum_so_far==x){
        mp[sum_so_far]++;
        return;
    }
    findsum(v,left+1,right,mp,sum_so_far,x);
    if(sum_so_far<=x-v[left]) findsum(v,left+1,right,mp,sum_so_far+v[left],x);
}
long long findResult(vector<int>&v,int x){
    // 1st part of array
unordered_map<int,int>freq1;
freq1.reserve(1<<20);
findsum(v,0,v.size()/2-1,freq1,0,x);
// 2nd part of array
unordered_map<int,int>freq2;
freq2.reserve(1<<20);
findsum(v,v.size()/2,v.size()-1,freq2,0,x);

// find ans
long long ans=0;
for(auto it:freq1){
    int f2=x-it.first;
    if(freq2.find(f2)!=freq2.end()){
        ans+=1ll*it.second*freq2[f2];
    }
}
 return ans;
}
int main(){
    int n,x;
    cin>>n>>x;
    vector<int>v(n);
    for(int i=0;i<n;i++){
        int y;
        cin>>y;
        v[i]=y;
    }
    cout<<(long long)findResult(v,x);  
}
