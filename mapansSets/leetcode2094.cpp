#include<iostream>
#include<unordered_map>
#include<unordered_set>
#include<vector>
using namespace std;
//find even no in array 
vector<int> findEvenNo(vector<int>&v){
  //  unordered_map<int,int>m;
  unordered_set<int>s;
    vector<int>ans;
    for(int ele : v){
        //m[ele]++;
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
            // m[a]--;
            // if(m[a]==0) m.erase(m[a]);
            s.erase(a);
            if(s.find(b)!=s.end()){
              //  m[b]--;
              s.erase(b);
              //  if(m[b]==0) m.erase(m[b]);
                if(s.find(c)!=s.end()) ans.push_back(i);
             s.insert(b);
            // m[b]++;   
            }
            s.insert(a);
           // m[a]++;
        }
    }
    return ans;
}
int main(){
    vector<int>v;
    v.push_back(2);
    v.push_back(1);
    v.push_back(3);
    v.push_back(0);
    vector<int>ans=findEvenNo(v);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}