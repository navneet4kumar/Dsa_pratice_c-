#include<iostream>
using namespace std;
// my mind think
int hcf(int x,int y){
    if(y%x==0) return x;
    else{
        x=y%x;
        y=x;
        hcf(x,y);
    }
}
// pw raghav think
int gcd(int a,int b){
    if(a==0) return b;
    else gcd(b%a,a);
    //time complexity of gcd (a,b) is o(log(a+b));
}
int main(){
    cout<<hcf(1000,1001)<<endl;
    cout<<gcd(27,45);
}