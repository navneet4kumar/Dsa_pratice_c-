#include<iostream>
using namespace std;
int main(){
    string baba="tripurari singh";
    cout<<baba;
    cout<<endl;
    baba[11]='r';
    cout<<baba;
    //question 
    cout<<endl;
    string s;
    getline(cin,s);
    cout<<s<<endl;
    for(int i =0;s[i]!='\0';i++){
       if(i%2==0) s[i]='a';
    }
    
    
    cout<<s;
}