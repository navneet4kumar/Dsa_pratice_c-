//find no of ways 
#include<iostream>
using namespace std;
int stair(int x){
    if(x==1) return 1;
    if(x==2)  return 2;
    return stair(x-1)+stair(x-2);
}
int main(){
   cout<<stair(4);
}