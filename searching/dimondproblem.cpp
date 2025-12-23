#include<iostream>
using namespace std;
class a{
 public:
 a(){
    cout<<"constructor are called A \n";
 }
};
class b:virtual public a{
    public:
    b(){
        cout<<"i am, constructor of B\n";
    }
};
class c:virtual public a{
    public:
   c(){
    cout<<"i am constructor of c\n";
   }
};
class d:public b,public c{
    public:
    //d(){
     //   cout<<"i am constuctor of d\n";
    //}
};
int main(){
    d obj;

}