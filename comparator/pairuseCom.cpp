#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
bool com(pair<int,int> a,pair<int,int>b){
     if(a.first==b.first) return a.second>b.second;
     return a.first<b.first;
}
int main(){
int n;
cin>>n;
vector<pair<int,int> >v;
for(int i=0;i<n;i++){
    int x,y;
    cin>>x>>y;
    v.push_back({x,y});
    
}
  sort(v.begin(),v.end(),com);
// print 
for(int i=0;i<n;i++){
    cout<<v[i].first<<" "<<v[i].second<<endl;
}
}