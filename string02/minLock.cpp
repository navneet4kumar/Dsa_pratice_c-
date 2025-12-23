#include<iostream>
#include<vector>
//#include<sstream>
#include<string>
using namespace std;
int main(){
//  string s="navneet singh";
//  stringstream ss(s);
//  string temp;
//  vector<string>v;
//  while(ss>>temp){
//  v.push_back(temp);
//   }
// cout<<temp;
 int n=883;
 int m=416;
 int o=289;
 string s=to_string(n);
string t=to_string(m);
string u=to_string(o);
string str[3]={s,t,u};
int mo=stoi(str[0].substr(2));
int mt=stoi(str[0].substr(1,1));
int mh=stoi(str[0].substr(0,1));
for(int i=0;i<3;i++){
    if(stoi(str[i].substr(2))<mo)mo=stoi(str[i].substr(2));
    if(stoi(str[i].substr(1,1))<mt)mt=stoi(str[i].substr(1,1));
    if(stoi(str[i].substr(0,1))<mh)mh=stoi(str[i].substr(0,1));
}
int lock=100*mh+10*mt+1*mo;
cout<<lock;
 }
    // string s="navneet singh ";
    // string t="ragani Devi ";
    // string r;
    // for(int i=0;i<t.size();i++){
    //     if(s[i]==t[i]){
    //   r.push_back(t[i]);
    //     }
    // }
    // cout<<r;

