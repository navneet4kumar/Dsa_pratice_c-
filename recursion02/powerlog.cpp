#include<iostream>
#include<cmatth>
using namespace std;
int powerlog(int a,int b){
    if(b==1)return a;
    int ans=powerlog(a,b/2);
if(b%2==0){
    return ans*ans;
}
    else {
        return ans*ans*a;
    }
}
int main(){
    cout<<pow(2,9)   ;//256
    cout<<endl;
    // base =a
    // power =b
    cout<<powerlog(2,9);
}