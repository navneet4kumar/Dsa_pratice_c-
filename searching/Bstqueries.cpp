#include<iostream>
using namespace std;
int main(){
   //upeer bound and lower bound code of coressponding target element
    int arr[9]={1,2,4,5,9,15,18,21,24};
     int n=9;
     int x=20;
     int lo=0;
     int hi=n-1;
     int mini=-1,maxi=-1;
     while(lo<=hi){
        int mid=lo+(hi-lo)/2;
        if(arr[mid]==x){
            mini=arr[mid];
            maxi=arr[mid];
        }
        if(arr[mid]<x) {
            lo=mid+1;
        mini=arr[mid];
     }
     else{
        hi=mid-1;
        maxi=arr[mid];
     }
}
cout<<mini<<" "<<maxi<<" ";
}
//most important concept of bst (BINARY SEARCH)A