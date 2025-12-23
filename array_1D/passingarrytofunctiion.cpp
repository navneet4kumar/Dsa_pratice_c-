#include<iostream>
using namespace std;
void display(int a[]){
    for(int i=0;i<5;i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
}
void change(int b[]){
    b[0]=100;
}
int main(){
    int arr[5]={1,4,2,7,4};
//        cout<<arr<<" "<<arr+1<<endl;
//    cout<<&arr[0]<<" "<<&arr[1]<<endl;
//    int *p=&arr[0];
  // cout<<p[3]<<endl;
   //cout<<p<<" "<<*p<<endl;
   // cout<<*(p+3);
  //cout<<sizeof(arr)/sizeof(int);
   //cout<<endl;
  // cout<<sizeof(arr)/sizeof(arr[0]);
    

    //acessing the element of array in other functon
    //updation .pass by refrence, not pass by value
    display(arr);
    change(arr);
    display(arr);
}