#include<iostream>
#include<unordered_map>
using namespace std;
bool function(string str){
    bool flag=false;
    if(str.size()<3){
      flag=true;
    }
    unordered_map<char,int>mp;
    for(int i=0;i<str.size();i++){
        mp[str[i]]++;
        if(i!=0) if(str[i-1]==str[i]){
           flag=true;
        }
    }
int count=0;
    for(auto ele:mp){
        if(ele.second>=2) count++;
        if(count>=2) {
          flag=true;
        }
    }
  return(flag==true)?true:false;
}
int main(){
    int t;
    cin>>t;
   while(t--){
     int s;
    cin>>s;
    string str;
    for(int i=0;i<s;i++){
       char ch;
       cin>>ch;
       str+=ch;
}
     bool flag=function(str);
     if(flag==true) cout<<"yes"<<endl;
     else cout<<"no"<<endl;
   }
}
