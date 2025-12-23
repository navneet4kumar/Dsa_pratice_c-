#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<<" enter the charcter to find alphabet";
    cin>>ch;
    //a b c ,A B C,!@# # $% 1234 are chareter also
    cout<<ch<<endl;
    cout<<(int)ch;//ASci value
    //a to z-> 97 to 120
    //A to Z ->65 to 90
    int ascii=int(ch);
    if(ascii>=97 && ascii<=122)
    {
        cout<<" the charecter is lower case alphabet";
    }
    if(ascii>=65 && ascii<=90){
        cout<<" the charecter is upper case alphabet";
    }
}