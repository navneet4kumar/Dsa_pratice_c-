#include<iostream>
using namespace std;
int fact(int x){
    int f=1;
    for(int i=2;i<=x;i++){
        f*=i;
    }
    return f;
}
int combination(int n,int r){
    int c=fact(n)/(fact(r)*fact(n-r));
    return c;
}
int permutation(int n,int r){
    int p=fact(n)/fact(n-r);
    return p;
}
int main(){
    int n,r;
    cout<<"enter n: ";
    cin>>n;
    cout<<"enter r : ";
    cin>>r;
  //  int nfact=fact(n);
  //  int rfact=fact(r);
   // int nrfact=fact(n-r);
   // int ncr=nfact/(rfact*nrfact);
  // cout<<ncr;
  cout<<combination(n,r);
  cout<<endl;
  cout<<permutation(n,r);


    
}