#include<iostream>
using namespace std;
void skipcharA(string &s,string neu,int idx){
  if(idx==s.size()) {
    cout<<neu<<endl;
  }
  if(s[idx]=='a'){
    skipcharA(s,neu,idx+1);
  }
  else{
    skipcharA(s,neu+s[idx],idx+1);
  }
}
int main(){
     string str="navneet singh is king armaout a land konda";
     string ne="";
     skipcharA(str,"",0);cout<<ne<<endl;
}