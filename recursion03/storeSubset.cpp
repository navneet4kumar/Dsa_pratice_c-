#include<iostream>
#include<vector>
#include<string>
using namespace std;                                  
void storeSubset(string ans,string orignal,vector<string>&v){
    if(orignal==""){
        v.push_back(ans);
          return;
    }
    char ch=orignal[0];
     storeSubset(ans,orignal.substr(1),v); 
     storeSubset(ans+ch,orignal.substr(1),v);
}
int main(){
    string str="abc";
    vector<string>v;
    storeSubset("",str,v);
    for(string ele:v){
        cout<<ele<<endl;
    }
     char ch[]={'5','2','3','4','5'};
     for(int i=0;i<5;i++){
        cout<<ch[i]<<" ";
     } 
     
}