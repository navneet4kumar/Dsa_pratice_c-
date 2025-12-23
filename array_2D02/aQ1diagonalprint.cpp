#include<iostream>
using namespace std;
//print diagonal of square matrix both;
int main(){
    int m;
    cout<<"enter Rows of column of square matrix :";
    cin>>m;
    int arr[m][m];
    for(int i=0;i<m;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
        }
    }
    cout<<endl;
    cout<<"navneet singh;";
    cout<<endl;
    for(int i=0;i<m;i++){
        for(int j=0;j<m;j++){
            if(i==j || i+j==m-1){
                cout<<arr[i][j];
                //int k=m-1-j;
               //  cout<<arr[i][k];
            }
            
            else{
                
             cout<<" ";
             }
        
        
    }
    cout<<endl;
    
}
}
