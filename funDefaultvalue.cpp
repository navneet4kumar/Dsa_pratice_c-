#include<iostream>
using namespace std;
fun( int x=5,int y=8){
cout<<x<<" "<<y<<" ";
}

float run(int x,float y){
    return x+y;
    
}
//we can not made this type of functiion at this type
//int man(int x=8,int y){
//cout<<x<<" "<<y<<" ";
//}

int main(){
   fun(); //output :5 and 8
   fun(10,15);
   fun(9);
  cout<< run(5,6.6);
   //man(4,6);

}