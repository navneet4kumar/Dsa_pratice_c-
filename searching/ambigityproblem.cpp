#include<iostream>
using namespace std;
class a{
    public:
    void print(){
        cout<<"function of a "<<endl;
    }
};
class b{
    public:
    void print(){
        cout<<"functoion of b "<<endl;
    }
};
class c:public a,public b{
    public:
   // void print(){
       //a::print();
    //   b::print();
   //     cout<<" function of c"<<endl;
 //   }
   
  // a::print();  // false
};

int main(){
    c obj;
    obj.b::print();
   // obj.a::print();
//obj.b::print();
obj.a::print();

}