#include<iostream>
using namespace std;
void display(int arr[]){
    for(int i=0;i<9;i++){
        cout<<arr[i]<<" ";
    }cout<<endl;
}
int main(){
    int arr[9]={5,0,1,2,0,0,4,0,3};
    display(arr);
    int n=9;
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-1-i;j++){
            if(arr[j]==0){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    display(arr);
}