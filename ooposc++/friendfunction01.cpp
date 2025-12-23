#include<iostream>
using namespace std;
class base{
    int privat=100;
    protected:
    int protect=200;
    friend display(base &obj);
};
display(base &obj){
    cout<<obj.privat<<endl;
    cout<<obj.protect;
}

int main(){
    base ram;
    display(ram);
 
}