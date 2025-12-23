#include<iostream>
#include<vector>
using namespace std;
class solution{
    //leetcode 205
    public:
    bool isIsomorphic(string s,string t){
        if(s.length()!=t.length()) return false;
      vector<int>v(150,1000);
      for(int i=0;i<s.length();i++){
        int idx=(int)s[i]; 
        if(v[idx]==1000)v[idx]=s[i]-t[i];
        else if(v[idx]!=s[i]-t[i]) return false;
      }
      //emptying the vector
      for(int i=0;i<150;i++){
        v[i]=1000;
      }
      //t ke prospective
      
      for(int i=0;i<s.length();i++){
        int idx=(int)t[i];
         if(v[idx]==1000)v[idx]=t[i]-s[i];
         else if(v[idx]!=t[i]-s[i]) return false;

      }
      return true;
    }
};
int main(){
    string s="paper";
    string t="title";
    
    solution obj;
    cout<<obj.isIsomorphic(s,t);
    cout<<endl;
int a=int(t[0]);
cout<<a;
}