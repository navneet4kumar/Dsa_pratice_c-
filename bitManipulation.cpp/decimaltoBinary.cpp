#include<iostream>
#include <algorithm>
using namespace std;
string decimalToBinary(int n){
string binary="";
while(n>0){
    int rem=(n%2);
    binary+=to_string(rem);
    n/=2;
}
reverse(binary.begin(),binary.end());
return binary;
}
int binaryTodecimal(string s){
    int n=s.size();
    int decimal=0;
    int p=1;
    for(int i=n-1;i>=0;i--){
        if(s[i]=='1'){
            decimal+=p;
        }
        p*=2;
    }
    return decimal;
}
int main(){
    int n;
    cin>>n;
    string str=decimalToBinary(n);
    cout<<str<<endl;
    // function binaryTodecimal
    cout<<binaryTodecimal(str);
}