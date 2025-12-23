#include<iostream>
using namespace std;
int main(){
    //declaration;
   int brr[3][3];   
   // int *p=arr;
   brr[1][0]=1;
    cout<<brr[1][0];
    cout<<endl;
    //int arr[4][2]={{2,4},{3,6},{7,8},{3,6}};
  //  cout<<arr[3][0];
  //another type of initialiseation
  int arr[2][3]={{1,2,3},{5,5,8}};
  for(int i=0;i<=1;i++){
    for(int j=0;j<=2;j++){
        cout<<arr[i][j]<<" ";
    }
    cout<<endl;
    cout<<arr[1][2];
  }

}