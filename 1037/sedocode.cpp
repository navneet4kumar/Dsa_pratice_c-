#include<iostream>
using namespace std;
int main(){
    int count=0;
    for(int i=0;i<9;i++){
        for(int j=0;j<11;j++){
            if((i+j)%5!=1) continue;
            else count++;
        }
    }
    cout<<count;
}