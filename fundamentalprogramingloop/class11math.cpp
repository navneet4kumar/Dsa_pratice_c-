#include<iostream>
using namespace std;
void airthmatic(int a,int n,int d){
    for(int i=a;i<=a+(n-1)*d;i=i+d){
        cout<<i<<" ";
}
cout<<endl;
}
int main(){
    // print Ap 1,3,5,7,9
  //  int n,d;
   // cout<<" enter no of terms in AP "<<endl;
   // cin>>n;
    //for(int i=1;i<=(3*n-1);i=i+3){
      //  cout<<i<<" ";
        //by this conclusion we can make a function change the value;
  //  }
  //cout<<" enter common diffrence in AP"<<endl;
  //cin>>d;
  airthmatic(1,10,2);
  airthmatic(4,3,3);
  airthmatic(-4,5,5);

}