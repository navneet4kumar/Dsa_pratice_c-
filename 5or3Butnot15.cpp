#include<iostream>
using namespace std;
int main(){
    cout<<"enter an enteger ";
    int n;
    cin>>n;
 //   if((n%5==0 ||n%3==0) && n%15!=0){
   //    cout<<" the number is divisible by 5 or 3 but not 15";

 //   }
  //  else{
   //     cout<<" number is not matching";
   // }
   if(n%5==0 ||n%3==0){
    if(n%15!=0){
         cout<<" the number is divisible by 5 or 3 but not 15";
    }
    else{
        
  cout<<" number is not ^1 matching";
    }
   }
   else{
    
  cout<<" number is not matching";
   }
}