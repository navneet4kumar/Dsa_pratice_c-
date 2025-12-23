#include<iostream>
#include<algorithm>
#include<vector>
#define ll long long int
using namespace std;
ll minCostToBreakGrid(int n,int m,vector<ll>&vertical,vector<ll>&horizontal){
    sort(vertical.begin(),vertical.end(),greater<int>());
    sort(horizontal.begin(),horizontal.end(),greater<int>());
    int hz=1;
    int vr=1;
    int h=0,v=0;
    int ans=0;
    while(h<horizontal.size() && v<vertical.size()){
    if(vertical[v]>horizontal[h]) {
        ans+=vertical[v]*vr;
        hz++;

        v++;
    }
    else{
        ans+=horizontal[h]*hz;
        vr++;
        h++;
    }
    }
    while(h<horizontal.size()){
        ans+=horizontal[h]*h;
        vr++;
        h++;
    }
    while(v<vertical.size()){
        ans+=vertical[v]*vr;
        hz++;
       v++;
    }
    return ans;

}
int main(){
int n,m;

}