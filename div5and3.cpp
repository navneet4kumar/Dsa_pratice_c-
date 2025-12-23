#include<iostream>
using namespace std;
int main(){
    cout<<"enter the any number ";
    int n;
    cin>>n;
 //   if(n%15==0)

 /*if(n%5==0 && n%3==0)
    {
        cout<<" Entered no is divisible by 3 and 5";


    }
    else{

        cout<<" not divisible by three";

    }
    */
   if(n%5==0 || n%3==3){
    cout<<" enteered no is either divisible by 5 or 3";
   }
   else{
    cout<<" not divisible by 3 or 5";
   }
}

