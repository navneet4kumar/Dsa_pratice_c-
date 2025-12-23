#include<iostream>
using namespace std;
//Q 1
int printodd(int a,int b){
if(a>b) return 0;
 else if(a%2!=0) {
    cout<<a<<" ";
   }
    return  printodd(a+1,b);
}
print2odd(int n,int m){
    if(n>m) return 0;
    cout<<n<<" ";
    print2odd(n+2,m);
    
}
//assinment 02
int power2(float n){
    if(n/2==1) return true; 
    if(n/2!=1 && n<2) return false;
    return power2(n/2);
}
int main()         {  
    
    printodd(1,9);
    cout<<endl;
    print2odd(3,12);
    cout<<endl;      
   cout<<power2(256);
} 