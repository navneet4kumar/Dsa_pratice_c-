#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    // substr built in function
    string s="abcdef";
    cout<<s.substr(1,4)<<endl;
    cout<<s.substr(2);
    cout<<endl;
    cout<<s.substr(5,1); //1 ignore 
    cout<<"good morning"<<endl;
    //q 5 -: input a string of even length  and return the second half of thatstring
    string str;
    cout<<"enter your string ";
    getline(cin,str);
    cout<<str<<endl;
    cout<<str.substr((str.size()/2),str.size()-6)<<endl;
    int a=6;
    cout<<reverse(str.begin(),str.end());

}