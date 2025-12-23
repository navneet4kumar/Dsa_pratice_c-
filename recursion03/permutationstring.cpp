#include<iostream>
using namespace std;
void permutation(string ans,string original){
    if(original==""){
        cout<<ans<<" ";
        return;
    }
  for(int i=0;i<original.length();i++){
    char ch=original[i];
    //  string left=original.substr(0,i);
    //  string right=original.substr(i+1);
    //  permutation(ans+ch,left+right);
    permutation(ans+ch,original.substr(0,i)+original.substr(i+1));
  }
 }
int main(){
    string str="abc";
    permutation("",str);
 
}