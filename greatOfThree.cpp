#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"enter 1st number :";
    cin>>a;
    cout<<"enteer 2nd nuMber :";
    cin>>b;
    cout<<"enteer 3rd number :";
    cin>>c;
    if(a>b && a>c){
        cout <<a<<" is largest no :";
    }
    if(b>a && b>c){
        cout<<b<<" is largest no :";

    }
    if( c>a && c>b){
        cout<<c<<" is largest no :";
    }
}