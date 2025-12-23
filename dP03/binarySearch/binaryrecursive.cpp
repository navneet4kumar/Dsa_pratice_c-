#include<iostream>
using namespace std;
int recursivebinary(int arr[],int lo,int hi,int target){
    while(lo>hi) return -1;
    int mid=lo+(hi-lo)/2;
    int ans=0;
    if(arr[mid]==target) {
        ans=mid;
        
    }
    if(arr[mid]<target) ans= recursivebinary(arr,mid+1,hi,target);
    else  ans= recursivebinary(arr,lo,mid-1,target);
    return ans;
}
int main(){
    int arr[]={5,5,6,6,7,7,8,8,8,10};
    int n=sizeof(arr)/sizeof(int);
    int target=8;
    cout<<n<<endl;
    cout<<recursivebinary(arr,0,n-1,target);
}