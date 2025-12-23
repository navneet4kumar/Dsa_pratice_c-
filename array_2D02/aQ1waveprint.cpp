#include<iostream>
using namespace std;
int main(){
  //writ a program to print the matrix in wave for
  //7,4,1,2,5,8,,9,6,3
  int m;
  int n;
  m=n=3;
  int arr[m][n]={{1,2,3},
                 {4,5,6},
                 {7,8,9}};
                 cout<<endl;
            for(int i=0;i<n;i++){
                if(i%2==0){
                    for(int j=m-1;j>=0;j--){
                    cout<<arr[j][i]<<" ";
                    }
                }
                else{
                    for(int j=0;j<m;j++)
                    { cout<<arr[j][i]<<" "; }
                }
            }
 }