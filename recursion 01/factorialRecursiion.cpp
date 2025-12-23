#include<iostream>
using namespace std;
int fact(int n){
    //base condition
    if(n==1 || n<0) return 1;
    //recursive condition
    return n*fact(n-1);
}
int main(){
   cout<<fact(5);
}