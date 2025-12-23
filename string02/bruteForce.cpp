#include<iostream>
using namespace std;
int main(){
    int arr[]={2,3,4,5,3,5,7,9};

    int size=sizeof(arr)/sizeof(arr[0]);
    int ans[size];
    for(int i=0;i<size;i++){
        ans[i]=arr[i];
        for(int j=i+1;j<size;j++){
            if(arr[j]>ans[i]){
                ans[i]=arr[j];
                break;
            }
        }
    }
    for(int i=0;i<size;i++){
        cout<<ans[i]<<" ";
    }
}