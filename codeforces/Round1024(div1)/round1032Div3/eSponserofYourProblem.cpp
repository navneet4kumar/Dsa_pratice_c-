#include<iostream>
using namespace std;
string l,r;
int ans(int idx,int tightl,int tightr){
    if(idx==l.size()){
        return 0;
    }
    char low=l[idx];
    char high=r[idx];
    // tight
    if(!tightl) low='0';
    if(!tightr) high='9';
    if(high>low+1){
        return 0;
    }
    else if(high==low){
        return ans(idx+1,tightl,tightr)+(r[idx]==low)+(l[idx]==high);
    }
    else { // high==low+1
        int ma=ans(idx+1,tightl,false)+(l[idx]==low)+(r[idx]==low);
        ma=min(ma,ans(idx+1,false,tightr)+(l[idx]==high)+(r[idx]==high));
        return ma;
    }

}
 void solve(){
    cin>>l>>r;
    cout<<ans(0,true,true)<<endl;
}
int main(){
    int t;
    cin>>t;
    while(t--){
      solve();
    }
}