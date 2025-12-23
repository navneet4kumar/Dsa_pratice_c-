#include<iostream>
using namespace std;
int hcf(int x,int y){
    if(x>y) {
        for(int i=y;i>=2;i--){
            if(y%i==0 && x%i==0){
                return i;
            }
        }
    }
        else{
            for(int i=x;i>=2;i--){
            if(y%i==0 && x%i==0){
                return i;
            }
        }
    }
};
int main(){
    cout<<"enter hcf of two number :";
    cout<<hcf(24,60);
}

    

