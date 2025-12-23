#include<iostream>
using namespace std;
int suml(int arr[],int n){
    //base case
    if(n==0) return 0;
    int sum=0;
    sum+=arr[n-1]+suml(arr,n-1);
    return sum;
}
int main(){
    int arr[]={1,2,3,4,5,7};
    int n=sizeof(arr)/sizeof(arr[0]);
   cout<<suml(arr,n);
   cout<<endl;
//    cout<<sumr(arr,n-1)<<endl;
//    cout<<factorial(10);
}