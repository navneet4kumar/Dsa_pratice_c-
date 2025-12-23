#include<iostream>
#include<vector>
using namespace std;
// void removechar(string ans,string orignal){
//   //base case
//   if(orignal.length()==0){
//     cout<<ans;
//     return;
//   }
//     char ch=orignal[0];
//     if(ch=='a') removechar(ans,orignal.substr(1));
//     else  removechar(ans+ch,orignal.substr(1));
// }
void removech(string ans,string &orignal,int idx){
  //base case
  if(idx==orignal.length()){
    cout<<ans;
    return;
  }
    char ch=orignal[idx];
    if(ch=='a')removech(ans,orignal,idx+1);
    else  removech(ans+ch,orignal,idx+1);
}
int main(){
  string str="raghav garg special";
//     string s;
//     for(int i=0;i<str.size();i++){
//         if(str[i]!='a') s+=str[i];
//     }
//     cout<<s;
  removech(" ",str,0);
  cout<<endl; 
}