#include<iostream>
using namespace std;
 void binarysearch(int arr[],int lo,int hi,int tar){
    if(lo>hi) return;
    int mid=(lo+hi)/2;
    if(arr[mid]==tar) cout<<mid;
   if(arr[mid]>tar) binarysearch(arr,lo,mid-1,tar);
   else binarysearch(arr,mid+1,hi,tar);
}
int main(){
    int arr[]={2,4,6,8,10,12};
    int size=sizeof(arr)/sizeof(arr[0]);
    int target=6;
    binarysearch(arr,0,size-1,target);
}