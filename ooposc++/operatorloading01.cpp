#include<iostream>
using namespace std;
class demo{
    int a;
    int b;
    public:
    void inputdata(int x,int y){
        a=x;
        b=y;
    }
    void show(){
        cout<<a<<" "<<b<<endl;
    }
   
    demo operator ++(){
      //   this->a=a;
        // this->b=a/2;;
        demo temp;
        temp.a=a/2;
        temp.b=b+a;
        
       // cout<<"ram aam khata hai "<<temp.a<<" "<<temp.b;
        return temp;

    }

};
int main(){
    demo c1,c2;
    c1.inputdata(56,75);
    //c1.inputdata(3,5);
  //  c1.show();
  c1.show();
    // c2=++(c2);                  
    //  c2=c2.operator++();
  c2= c1.operator ++();
  c2.show();

}