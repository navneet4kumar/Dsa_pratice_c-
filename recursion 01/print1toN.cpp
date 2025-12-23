#include<iostream>
using namespace std;
void print(int x){
    if(x==0)return;
    //cout<<x;
    print(x-1);
 cout<<x<<" ";
}
void prints(int a,int m){
    if(a>m) return;
    cout<<a<<" ";
    prints(a+1,m);

}
int main(){
    print(5);
    cout<<endl;
    prints(0,5);
}