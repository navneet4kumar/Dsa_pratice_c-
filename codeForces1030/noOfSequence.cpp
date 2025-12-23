#include<iostream>
using namespace std;
string bitstring(int n,int k){
    string s="";
    for(int i=0;i<k;i++){
         s+='1';
    }
    for(int i=k;i<n;i++){
        s+='0';
    }
    return s;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        cout<<bitstring(n,k);
        cout<<endl;
    }
}