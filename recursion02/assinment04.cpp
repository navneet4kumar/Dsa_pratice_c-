#include<iostream>
using namespace std;
void printarr(int arr[],int idx,int size){
    if(idx==size){
        return;
    }
    cout<<arr[idx]<<" ";
    printarr(arr,idx+1,size);
}
void sumcon(int arr[],int size){
    for(int i=0;i<size;i++){
        arr[i]=arr[i]+arr[i+1];
    }
    sumcon(arr,size-1);
}

int main(){
    int arr[]={5,4,3,2,1};
    int size=sizeof(arr)/sizeof(arr[0]);
    printarr(arr,0,size);
}