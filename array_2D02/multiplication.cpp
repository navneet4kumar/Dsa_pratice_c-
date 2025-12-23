#include<iostream>
#include<vector>
using namespace std;
int main(){
    int m;
    cout<<"Enter Rows of 1st Matrix :";
    cin>>m;
    int n;
    cout<<"Enter Column of 1st Matrix :";
    cin>>n;

    int p;
    cout<<"Enter Rows of 2nd Matrix :";
    cin>>p;
    int q;
    cout<<"Enter Column of 2nd Matrix :";
    cin>>q;
    if(n==p){
        int a[m][n];
        cout<<"Enter Element Of 1st Matrix :";
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                cin>>a[i][j];
            }
        }
        int b[p][q];
     cout<<"Enter Element Of 2nd Matrix :";
        for(int i=0;i<p;i++){
            for(int j=0;j<q;j++){
                cin>>b[i][j];
            }
        }
        //resultant Matrix
        int res[m][q];
        for(int i=0;i<m;i++){
            for(int j=0;j<q;j++){
                res[i][j]=0;
                //res[i][j]=res[i][0]*res[0][j]+res[i][1]*res[1][j]
                for(int k=0;k<n;k++){
                    res[i][j]+=a[i][k]*b[k][j];
                }
            }
        }
        //print 
         //print 
     for(int i=0;i<m;i++){
        for(int j=0;j<q;j++){
            cout<<res[i][j]<<" ";
        }
        cout<<endl;
     }

    }
    else{
        cout<<"the matrix can not be multplied :";
    }
    
     }

