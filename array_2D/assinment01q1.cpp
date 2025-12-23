//write a program to insert 10 at all index of array with 5*5 matrix
#include<iostream>
using namespace std;
int display(int arr[m][n],int ten){
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            arr[i][j]=ten;
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
};
int main(){
    int arr[5][5];
    display(arr,10);
}