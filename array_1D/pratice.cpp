#include<iostream>
#include<vector>
#include<cmath>
using namespace std;
int main(){
    int arr[]={0,1,0,1,1,0,1,0,1,1,0,1};
    int n=sizeof(arr)/sizeof(arr[0]);
    int i=0;
    int j=n-1;
    while(i<=j){
      if(arr[i]==0){
        i++;
      }
      else if(arr[j]==1){
        j--;
      }
      else{
        arr[i]=arr[i]^arr[j];
        arr[j]=arr[i]^arr[j];
        arr[i]=arr[i]^arr[j];
        i++;
        j--;
      }
    }
    for(int i=0;i<n;i++){
      cout<<arr[i]<<" ";
    }
   

}

