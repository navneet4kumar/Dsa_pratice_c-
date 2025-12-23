#include<iostream>
#include<vector>
using namespace std;
int movepoend(int arr[],int n){
    int i=0;
    int j=n-1;
    while(i<j){
        if(arr[i]<0) i++;
        if(arr[j]>0) j--;
        if(i>j)break;
        if(arr[i]>0 && arr[j]<0){
            int temp=arr[i];
            arr[i]=arr[j];
            arr[j]=temp;
            i++;
            j--;
        }
    }
}
int main(){
    int arr[6]={3,2,56,-84,-53,-1};
    movepoend(arr,6);
    for(int i=0;i<6;i++){
        cout<<arr[i]<<" ";
    }

}