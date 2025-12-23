#include<iostream>
using namespace std;
void display(int arr[3][3]){
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}
int main(){
    int arr[3][3]={{1,2,3},
                   {4,0,9},
                   {6,7,8}};
                   int r,c;
       for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(arr[i][j]==0){
                r=i;
                c=j;
            }
        }

       }       
       for(int k=0;k<3;k++){
        arr[r][k]=0;
        arr[k][c]=0;
       }
       cout<<endl;
       display(arr); ; 
}