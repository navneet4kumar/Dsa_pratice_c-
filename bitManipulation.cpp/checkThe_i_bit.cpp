#include<iostream>
using namespace std;
int main(){
    int n=15;
    int ithbit=3;
    // check ith bit is set or not
    // if((n & (1<<ithbit))!=0){
    //     cout<<"ith bit is set bit";
    // }
    // else {
    //     cout<<"ith bit is not set bit";
    // }
    // 2nd approch
    if((n>>ithbit) & 1 ==1){
        cout<<"ith bit set bit"<<endl;
    }
    else{
        cout<<"ith bit is not set bit"<<endl;
    }

}