#include<iostream>
using namespace std;
int fibo(int n){
    if(n==1 || n==2) return 1;
    return fibo(n-1) + fibo(n-2);
}
int main(){
    //terms 
    //fibonaci series 2 baar call lag rahi
    //1 1  2 3 5 8 13 21 34 55 89 ...
    cout<<"enter terms of febonaaci series ";
   cout<<fibo(12);
   cout<<endl;
   cout<<"navneetsingh is a talented person of his carrier ";
}