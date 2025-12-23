#include<iostream>
#include<string>
using namespace std;
//by loop
bool isPelindrome(string str,int i,int j) {
    if(i>j) return true;
    if(str[i]!=str[j]) return false;
    else{
        return isPelindrome(str,i+1,j-1);
    }
};
int main(){
 string s="abcddcba";
 cout<<isPelindrome(s,0,s.size()-1);
}