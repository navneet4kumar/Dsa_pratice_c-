#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,1,3,4,3,5,4};
   int size=sizeof(arr)/sizeof(arr[0]);
 //  bool flag =false;
   for(int i=0;i<size;i++){
    bool flag =true;
    for(int j=0;j<size;j++){
        if(i==j) continue;
        if(arr[i]==arr[j]){
            flag = false;
            break;
        }
    }
    if(flag==true) {
        cout<<arr[i]<<" "<<endl;
        cout<<"duplicate exist ";
        break;
       
    }
    else cout<<"there is no unique element";
    break;
   
   }
}