#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
   // string str="ragharv garg is a pw";
 // //  cout<<str.size();
 // cout<<str.length();

//  string s="navneet";
//  cout<<s<<endl;
//  s.push_back('s');
//  s.push_back('i');
//  s.push_back('n');
 // // cout<<s<<endl;

// string n="tripurari singh";
// cout<<n<<endl;
// n.pop_back();
// n.pop_back();
// cout<<n;

// +operator 
string s="nav";
string n="rag";
n=n+"nav";
cout<<n;
cout<<endl;
n=s+n;
cout<<n<<endl;
//reverse 
string ma="raginidevi";
//reverse(ma.begin(),ma.end());
//reverse(ma.begin()+2,ma.end()-1);
reverse(ma.begin()+2,ma.end());
cout<<ma;
cout<<endl;
reverse(ma.begin(),ma.begin()+4);
cout<<ma<<endl;
string et="sakshi singh";
reverse(et.begin(),et.begin()+6);
cout<<et;

}