#include<iostream>
using namespace std;
int main(){
    int arr[]={0,1,2,3,4,8,9,12};
    int n=8;
    for(int i=0;i<n-1;i++){
        if(i!=arr[i]) {
            cout<<i;break;
        }
    }
}