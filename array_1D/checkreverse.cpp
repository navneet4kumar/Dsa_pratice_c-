#include<iostream>
using namespace std;
int main(){
    int arr[5]={1,2,3,4,5};
    int n=sizeof(arr)/sizeof(arr[0]);
    int j=n-1;
    cout<<endl;
    cout<<endl;
    for(int i=0;i<n/2;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}