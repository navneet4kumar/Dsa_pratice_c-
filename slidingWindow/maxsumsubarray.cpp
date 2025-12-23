#include<iostream>
#include<climits>
#include<cmath>
//#include<algorithm>
using namespace std;
int main(){
    int arr[]={7,1,2,5,8,4,9,3,6};
    int n=sizeof(arr)/sizeof(arr[0]);
    int k=4;
    //brute force
    // int maxSum=INT_MIN;
    //int maxidx=-1;
    // for(int i=0;i<=n-k;i++){
    //     int ans=0;
    //     for(int j=i;j<i+k;j++){
    //         ans+=arr[j];
    //     }
    //    if(maxSum<ans){
    //     maxSum=ans;
    //maxidx=i;
    //    }
    // }
    // cout<<maxSum;
    // cout<<maxidx;
    int prevsum=0;
    for(int i=0;i<k;i++){
        prevsum+=arr[i];

    }
    int i=1;
    int j=k;
    int maxi=prevsum;
    int  maxidx=0;
    while(j<n){
        prevsum=prevsum-arr[i-1]+arr[j];
       
        if(maxi<prevsum){
            maxi=prevsum;
            maxidx=i;
        }
         i++;
        j++;
    }
    cout<<maxi<<endl;
    cout<<maxidx;
    
    // time complexity 0(n) sliding window 
}