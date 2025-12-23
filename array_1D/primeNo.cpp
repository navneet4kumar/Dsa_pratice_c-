#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter position terms of prime no ";
    cin>>n;
    int i,num,count=0;
    num=1;
    while(count<n){
        num=num+1;
        for(i=2;i<=num;i++){
            if(num%i==0)
            break;
        }
        if(i==num) count++;
        cout<<num;
    }
    cout<<endl;
    cout<<num;
    

}