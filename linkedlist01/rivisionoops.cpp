#include<iostream>
#include<string>
using namespace std;
class Student{  // difind data type;
public:
string name;
  int marks;
   int per;
 };
 void change(Student *s){
    s->marks=78;
 }
int main(){
Student s;
//cout<<sizeof(s)<<endl;
Student* ptr=new Student();
ptr=&s;
(*ptr).marks=100;
cout<<s.marks<<endl;
float z=8;
float *y;
y=&z;
change(&s); 
cout<<s.marks;
//cout<<*y;
}