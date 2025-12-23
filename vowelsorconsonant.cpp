#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<<"enter the charcter";
    cin>>ch;
    //asci value
    //a to b -> 97 to 122
    // A TO B -> 65 to 90
    int ascii=int(ch);
    if((ascii>=97 && ascii<=122) ||(ascii>=65 && ascii<=90)){
        if(ch=='a'||ch=='e' ||ch=='i' || ch =='o' ||ch =='u')
        {
            cout<<"the charecter is vowels";
        }
        else{
            cout<<"the charecter is constant ";
        }
    }
    else{
        cout<<"the charecter is not an alphabet";
    }
}