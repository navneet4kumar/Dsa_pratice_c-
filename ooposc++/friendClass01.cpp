#include<iostream>
using namespace std;
class teacher{ 
    int salary;
  //  protected:
    string phone;
    //constructor
    public:
    teacher(int x,string y){
        salary=x;
        phone=y;
    }
    //decleration of friend class
      friend class student;
}; 
class student{
    public:
    void display(teacher& t){
        cout<<t.salary<<endl;
        cout<<t.phone<<endl;
      }
};
int main(){
   teacher nilamber(3000,"appo");
// cout<<nilamber.salary;
    student tom;
    tom.display(nilamber);
}