#include<iostream>
#include<vector>
#include<string>
using namespace std;
void storeSubset(string ans,string orignal,vector<string>&v,bool flag){
    if(orignal==""){
        v.push_back(ans);
        return;
    }
    char ch=orignal[0];
       if(orignal.length()==1){
      if(flag==true)storeSubset(ans+ch,orignal.substr(1),v,true);
        storeSubset(ans,orignal.substr(1),v,true);  
        return; 
       }
       char dh=orignal[1];
       if(ch==dh){
       if(flag==true) storeSubset(ans+ch,orignal.substr(1),v,true);
        storeSubset(ans,orignal.substr(1),v,false);
       }
       else{
        if(flag==true)storeSubset(ans+ch,orignal.substr(1),v,true);
        storeSubset(ans,orignal.substr(1),v,true);
       }
}
int main(){
    string str="aab";
    vector<string>v;
    storeSubset("",str,v,true);
    for(string ele:v){
        cout<<ele<<endl;
    }
}