#include<iostream>
using namespace std;
int main(){
     int arr[]={3,1,2,5,4,6,2,3};              
    int size=sizeof(arr)/sizeof(arr[0]);
    int ans[size];
    for(int i=0;i<size;i++){
        ans[i]=-1;
        for(int j=i+1;j<size;j++){
            if(arr[j]>arr[i]){
                ans[i]=arr[j];
                break;
            }
        }
    }
    //print 
    for(int i=0;i<size;i++){
        cout<<ans[i]<<" ";
    }
    
}