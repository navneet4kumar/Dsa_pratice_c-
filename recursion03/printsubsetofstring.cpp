#include<iostream>
using namespace std;
void printsubset(string ans,string orignal){
  if(orignal==""){
    cout<<ans<<endl;
    return;
  }
  char ch=orignal[0];
  printsubset(ans+ch,orignal.substr(1));
  printsubset(ans,orignal.substr(1));
}
int main(){
    string str="abc";
   printsubset("",str);
}