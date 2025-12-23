#include<iostream>
#include<climits>
using namespace std;
void display(int arr[]){
    int n=5;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
    int arr[]={3,-4,2,54,9};
    int n=5;
    display(arr);
    for(int i=0;i<n-1;i++){
        int min=INT_MAX;
        int minidx=-1;        
        for(int j=i;j<n;j++){
            if(arr[j]<min) {min=arr[j];
            minidx=j;}
        }
        swap(arr[i],arr[minidx]);
    }
    cout<<endl;
    display(arr);
}