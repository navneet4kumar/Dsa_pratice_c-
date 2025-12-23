#include<iostream>
using namespace std;
int main(){
    int sum=0;
    for(int i=1;i<=5;i++){
        cout<<"good morning"<<endl;
        cout<<"hello"<<endl;
      // sum=sum+i;
      sum+=i;
      // cout<<sum<<endl;
    }
    cout<<"the sum of element of loop "<<sum;
}