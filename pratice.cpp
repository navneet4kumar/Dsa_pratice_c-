#include<iostream>
#include<vector>
#include<string>
#include<climits>
using namespace std;
void storedublicate(string ans,string original,vector<string>&v,bool flag){
   if(original==""){
    v.push_back(ans);
     return;
   }
   char ch=original[0];
   if(original.size()==1){
    storedublicate(ans,original.substr(1),v,true);
    if(flag==true)storedublicate(ans+ch,original.substr(1),v,true);
    return;
   }    
   char dh=original[1];
   if(ch==dh){
    storedublicate(ans,original.substr(1),v,false);
    if(flag==true)storedublicate(ans+ch,original.substr(1),v,true);
   }
   else{
    storedublicate(ans,original.substr(1),v,true);
    if(flag==true)storedublicate(ans+ch,original.substr(1),v,true);
   }
}
int main(){
     string str="aab";
     vector<string>v;
     storedublicate("",str,v,true);
     for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
     }
     }