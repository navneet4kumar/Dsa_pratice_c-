#include<iostream>
#include<vector>
using namespace std;
int find(vector<int>&parent,int x){
    return parent[x]=(parent[x]==x) ? x:find(parent,parent[x]);
};
void Union(vector<int>&parent,vector<int>&rank,int a,int b){
    a=find(parent,a);
    b=find(parent,b);
    if(rank[a]>=rank[b]){
        parent[b]=a;
        rank[a]+=rank[b];
    }
    else{
        parent[a]=b;
        rank[b]+=rank[a];
    }
}
int main(){
    int n;  //  no of element;
    int m;   // no of queries;
    cin>>n>>m;
    vector<int>parent(n+1);
    vector<int>rank(n+1,1);
    for(int i=0;i<=n;i++){
        parent[i]=i;
    }
    // queries
    while(m--){
        string str;
        cin>>str;
        if(str=="union"){
            int x,y;
            cin>>x>>y;
            Union(parent,rank,x,y);
        }
        else{
             int x;
             cin>>x;
             cout<<find(parent,x)<<"\n";
        }

    }
    // t .c=O(log*n);
}