#include<iostream>
#include<climits>
using namespace std;
int main(){
    int arr[]={0,15,8,9,14};
    int size=sizeof(arr)/sizeof(arr[0]);
    int max=INT_MIN;
    int smax=INT_MIN;
    for(int i=0;i<size;i++){
        if(arr[i]>max){
        smax=max;
        max=arr[i];
        }
        else{
            if(arr[i]>smax && arr[i]!=max){
                smax=arr[i];
            }
        }
    }
    cout<<smax;

}