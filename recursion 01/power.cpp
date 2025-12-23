#include<iostream>
//#include<cmath>
using namespace std;
//iterativ power finding :-
int power(int a,int b){
    int power=1;
    for(int i=1;i<=b;i++){
  power*=a;
    }
   // cout<<power<<endl;
   return power;
}
//recursive power
int powrec(int a,int b){
    if(b==1) return a;
    return a*powrec(a,b-1);
}
int main(){
   // cout<<pow(6,2);
    cout<<endl;
 //   cout<<power(2,6);
 cout<<powrec(2,4);
 cout<<endl;
 cout<<"recursive function call itselsel as function untill base case retrun;"<<endl;
 cout<<power(2,4);

}