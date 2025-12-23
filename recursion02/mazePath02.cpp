#include<iostream>
using namespace std;
int maze2(int sr,int sc){
    int er=1;
    int ec=1;
    if(sr<er || sc<ec) return 0;
    if(sr==er  &&  sc==ec) return 1;
    int rightways=maze2(sr,sc-1);
    int downways=maze2(sr-1,sc);
    int totalways=rightways+downways;
    return totalways;
}

int main(){
cout<<maze2(3,4);
}