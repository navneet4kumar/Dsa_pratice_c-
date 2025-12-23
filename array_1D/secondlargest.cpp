#include<iostream>
#include<climits>
using namespace std;

int main(){
    int arr[5]={5,-1,6,8,10};
    int n=5;
    int max=INT_MIN;
    int max2=INT_MIN;
    for(int i=0;i<n;i++){
        if(arr[i]>max) max=arr[i];
    }
    for(int i=0;i<n;i++){
        if(arr[i]>max2 && arr[i]!=max){
            max2=arr[i];
        }
    }
    cout<<"the 2nd largest element of array arr arr "<<max2;                    
}