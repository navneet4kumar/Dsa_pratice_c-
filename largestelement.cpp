#include<iostream>
using namespace std;
int main(){
    int arr[5]={5,3,6,7,8};
    int n=5;
    int max=arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]>max){
            max=arr[i];
            
        }
    }
    cout<<"the largest element of array are  "<<max<<endl;
}