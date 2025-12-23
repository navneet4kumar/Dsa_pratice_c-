#include<iostream>
using namespace std;
int main(){
    int arr[5]={2,4,6,8,10};
    int sum=0;
    for(int i=0;i<4;i++){
        sum=arr[i+1]+arr[i];
        cout<<sum<<endl;
    }
    
}