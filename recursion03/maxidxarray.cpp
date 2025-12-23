#include<iostream>
//#include<cmath>
//#include<algorithm>
#include<climits>
using namespace std;
float maxinarr(float arr[],int size,int idx){
    if(idx==size) return INT_MIN;
    return max(arr[idx],maxinarr(arr,size,idx+1));
}
    void printmax(float arr[],int n,int idx,int max){
        if(idx==n){ 
            cout<<max;
            return;
        }
        if(arr[idx]>max) max=arr[idx];
        printmax(arr,n,idx+1,max);
    }

int main(){
   float arr[]={3,453,64,3,2,656,32};
    int n=sizeof(arr)/sizeof(arr[0]);
    cout<<maxinarr(arr,n,0);
    cout<<endl;
    printmax(arr,n,0,INT_MIN);
}