#include<iostream>
//#include<vector>
using  namespace std;
// Q 4
// difference betwenn sum of element of even indix and sum of element of odd ind
void difference(int arr[],int n){
    int even=0;
    int odd=0;
   for(int i=0;i<n;i++){
    //this is the use of of ternary operator 
    (i%2==0)? even+=arr[i]:odd+=arr[i];
   }
   cout<<even-odd<<endl;
}
// Q 5 change the value of all odd indexed element to its second multiple and 
// increament all even index value by 10;
int main(){
    int arr[]={1,2,3,4,5,6,7,8,9,10};
    int size=sizeof(arr)/sizeof(arr[0]);
    difference(arr,size);
    for(int i=0;i<size;i++){
        if(i%2==0) arr[i]=arr[i]+10;
        else arr[i]*=2;
        cout<<arr[i]<<" ";
    }
    
    

}