#include<iostream>
#include<cmath>
using namespace std;
int SUM(int x,int y){
    return x+y;
}
int mini(int x,int y){
    int a;
    if(x<y) a=x;
    else{
        a=y;
    }
    return a;
}
int main(){
   // cout<<SUM(40,63);
  // int x,y;
  // cin>>x>>y;
   //cout<<mini(x,y);
   cout<<sqrt(25);
   cout<<endl;
   cout<<max(5,6);
   cout<<endl;
   cout<<min(10,7);
   cout<<endl;
   cout<<pow(5,3);
}
