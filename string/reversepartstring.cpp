//input a string of length greater than 5 and reverse the substrng from position 2 to 5
#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    string s;
    cout<<"enter your string ";
    cin>>s;
    reverse(s.begin(),s.end());
    // reverse(s.begin()+1,s.begin()+5);
    // cout<<*s.begin()<<endl;
    cout<<s;
}
