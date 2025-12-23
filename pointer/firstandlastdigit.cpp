#include<iostream>
using namespace std;
void find(int n,int* ptr1,int* ptr2){
    *ptr2=n%10;  //lastdigit
    while(n>9){
        n/=10;
    }
    *ptr1=n;
    return;
}
int main(){
    int n;
    cout<<"enter number";
    cin>>n;
    int firstDigit,lastDigit;
    int* ptr1=&firstDigit,*ptr2=&lastDigit;
    find(n,ptr1,ptr2);
    cout<<firstDigit<<" "<<lastDigit;
}