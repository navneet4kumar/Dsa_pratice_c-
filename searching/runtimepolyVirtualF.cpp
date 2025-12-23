#include<iostream>
using namespace  std;
class base{
    public:
 virtual void   f1(){
    cout<<" i am base class";}
};
class child:public base{
    public:
    void  f1(){
        cout<<" i am child class";
    }
};

int main(){
    base *p;
    child a;
    p=&a;
    //(*p).f1();
    p->f1();
    p->base::f1();

}