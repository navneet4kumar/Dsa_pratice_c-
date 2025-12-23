#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<" enter row of matrix";
    cin>>n;
    int m;
    cout<<"enter column of matrix  ";
    cin>>m;
   int
    arr[n][m];
    cout<<" the matrrix you formed "<<" ";
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
        }
      //  cout<<endl;
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}