#include<iostream>
#include<vector>
#include<set>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int tc;
    cin>>tc;
    while(tc--){
        int n,k;cin>>n>>k;
        vector<int>a(n); for(auto &x:a){
            cin>>x;
        }
        int init=a[k-1];
        set<int>s;
        for(auto x:a){
            if(x>=init) s.insert(x);
        }
        bool ans=true;
        int prev=init;
        for(auto x:s){
            if((x-prev) >init) ans=false;
            prev=x;
        }
        if(ans==true) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
}


