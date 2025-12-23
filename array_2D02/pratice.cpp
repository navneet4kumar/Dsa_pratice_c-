#include<iostream>
#include<vector>
using namespace std;
int main(){
 vector<vector<int> >a;
 vector<vector<int> >b;
  cout<<"enter row and column of first matrix";
  int m,n;
  cin>>m>>n;
  a.resize(m,vector<int>(n));
  for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
      cin>>a[i][j];
    }
  }
  cout<<endl;
  cout<<"Enter row and column of second matrix";
  int p,q;
  cin>>p>>q;
  if(n!=p){
    cout<<"matrix a can not multiplied by matrix b";
    return 0;
  }
  b.resize(p,vector<int>(q));
  for(int i=0;i<p;i++){
    for(int j=0;j<q;j++){
      cin>>b[i][j];
    }
  }
  vector<vector<int> > matrix(m,vector<int>(q,0));
  for(int i=0;i<m;i++){
    for(int j=0;j<q;j++){
      for(int k=0;k<n;k++){
        matrix[i][j]+=a[i][k]*a[k][j];
      }
    }
  }
  cout<<endl;
  for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
      cout<<matrix[i][j]<<" ";
    }
    cout<<endl;
  }
}