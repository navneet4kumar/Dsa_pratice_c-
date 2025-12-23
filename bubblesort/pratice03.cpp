#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;
vector<int>  findevenNo(vector<int>&v){
    vector<int>ans;
    unordered_set<int>s;
    for(int ele :v){
        s.insert(ele);
    }
    for(int i=100;i<=999;i+=2){
      int x=i;
      int a=x%10;
      x/=10;
      int b=x%10;
      x/=10;
      int c=x;
      if(s.find(a)!=s.end()){
            s.erase(a);
            if(s.find(b)!=s.end()) {
                s.erase(b);
                if(s.find(c)!=s.end())  ans.push_back(i);
                s.insert(b);
            }
            s.insert(a);
      }
    }
    return ans;
}
int main(){
    vector<int>v;
    v.push_back(4);
    v.push_back(1);
    v.push_back(3);
    v.push_back(2);
    vector<int>ans=findevenNo(v);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}