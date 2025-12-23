#include<iostream>
using namespace std;
class a{
    public:
int x;
     a(int a){
        x=a;
         cout<<"constructor  of a "<<x<<endl;
     }
};
class b:public a{
    public:
    //parametrised constructor is inherited by this method,navneet singh a  d
     b(int v):a(v){
        cout<<"constructor "<<x;
     }
};
int main(){
    a ob1(20);
     b obj(6);
     
}
