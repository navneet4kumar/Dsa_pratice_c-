#include<iostream>
#include<cmath>
#include<climits>
using namespace std;
int product(int arr[],int n){
    int p=1;
    for(int i=0;i<n;i++){
       p*=arr[i];
    }
    return p;
}
int secondlargest(int arr[],int n){
    int mx=INT_MIN;
    int smax=INT_MIN;
    for(int i=0;i<n;i++){
        if(arr[i]>mx){
            smax=mx;
            mx=arr[i];
        }
        else{
            smax=max(arr[i],smax);
        }
         
    }

    return smax;
}
int minimum(int arr[],int n){
    int mini=arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]<mini)mini=arr[i];
    }
    return mini;
}
int main(){
    // Q1  calculate the product of all the element of array
    int arr[]={2,3,4,5,1};
    int size=sizeof(arr)/sizeof(arr[0]);
    cout<<product(arr,size);
    cout<<endl;
    //Q2 second largest element in given arry in one passs
    cout<<secondlargest(arr,size);
    // Q3 find minimum value out of all element of given array
    cout<<endl;
    cout<<minimum(arr,size);
}