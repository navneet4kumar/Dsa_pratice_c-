#include<iostream>
using namespace std;
int main(){
    int arr[]={4,2,6,1,7};
    int* ptr=arr;  //int *ptr=arr[0]
    for(int i=0;i<5;i++){
        cout<<*ptr<<" ";
     ptr++;
    }
    cout<<endl;
    cout<<*(ptr);

}