//find side of side of triangle
#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"enter 1st side"<<endl;
    cin>>a;
    cout<<"enter 2nd side "<<endl;
    cin>>b;
    cout<<"enter 3rd side "<<endl;
    cin>>c;
    if(a+b>c&& b+c>a &&a+c>b){
        cout<<"yes it is side of triangle"<<endl;
    }
    else{
        cout<<"no it is not a side of triangle";
    }
}