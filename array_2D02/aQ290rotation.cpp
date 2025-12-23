#include<iostream>
using namespace std;
int main(){
    cout<<"navneet singh is a person with power ful potential ;"<<endl;
    int m,n;
    cout<<"Enter Row of Matrix :";
    cin>>m;
    cout<<"Enter Column of Matrix  :";
    cin>>n;
    int arr[m][n];
    cout<<"Enter Element of Matrix :";
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }
    //print 
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    //transepose
    for(int i=m-1;i>=0;i--){
        for(int j=0;j<n;j++){
            cout<<arr[j][i]<<" ";
        }
        cout<<endl;
    }
}