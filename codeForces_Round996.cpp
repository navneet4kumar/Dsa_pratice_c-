#include<iostream>
using namespace std;
string aliceWin(int a,int b){
    int place=abs(a-b)-1;
    if(place%2!=0) return "YES";
    else return "NO";
}
int main(){
    int n;
    cin>>n;
    while(n--){
       int x,a,b;
       cin>>x>>a>>b;
       cout<<aliceWin(a,b)<<endl;
    }
}