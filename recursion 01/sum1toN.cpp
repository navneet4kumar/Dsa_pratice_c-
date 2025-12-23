#include<iostream>
using namespace std;
void sum1ton(int sum,int n){
    if(n==0){
        cout<<sum<<endl;
        return;
    }
sum1ton(sum+n,n-1);  
}
int  fact(int x){
    if(x==1)return 1;
    return x*fact(x-1);
}
int sum(int n){
    if(n==0) return 0;
    return n+sum(n-1);
}
int main(){
    cout<<sum(4);
    cout<<endl;
    sum1ton(0,10);
    cout<<fact(4);
}