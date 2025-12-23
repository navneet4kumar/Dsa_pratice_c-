#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    string s;
   // cin>>s;
   getline(cin,s);


    sort(s.begin(),s.end());
    cout<<s<<" "<<endl;
    char ch=' '; //asci value of space 32;
    cout<<(int)ch;

}