#include<iostream>
using namespace std;
class A{
    int a;
    static int b;
    public:
    A(int x,int y){
       a=x;
       b=y;
    }
    void show(){
        cout<<a<<" "<<b;
    }
    //static member function
    static void disp(){
        cout<<b<<" ";     //can only access static data member
    }

};
int A::b=1000;
int main(){
  //  A::disp();
    A obj(10,20);
    obj.show();
    cout<<endl;
    A obj1(100,200); 
    obj1.show();


}