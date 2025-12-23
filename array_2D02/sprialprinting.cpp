#include<iostream>
using namespace std;
int main(){
    int m=4;
    int n=5;
    int arr[m][n]={{1,2,3,4,5},
                   {6,7,8,9,10},
                   {11,12,13,14,15},
                   {16,17,18,19,20 }};
        //print element of matrix
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                cout<<arr[i][j]<<" ";
            }
            cout<<endl;
        }
        cout<<endl;
        //saap printing
        //sprial printing 
        int minr=0;
        int maxr=m-1;
        int minc=0;
        int maxc=n-1;
        while(minr<=maxr && minc<=maxc){
            //right ways
            for(int j=minc;j<=maxc;j++){
                cout<<arr[minr][j]<<" ";

            }
            minr++;
            //down ways
            for(int i=minr;i<=maxr;i++){
                cout<<arr[i][maxc]<<" ";
            }
            maxc--;
            //leftways
            for(int j=maxc;j>=minc;j--){
                cout<<arr[maxr][j]<<" ";
            }
            maxr--;
            for(int i=maxr;i>=minr;i--){
                cout<<arr[i][minc]<<" ";
            }
            minc++;
           // break;
        }
    
}