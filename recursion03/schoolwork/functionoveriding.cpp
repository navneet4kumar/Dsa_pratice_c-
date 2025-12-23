#include<iostream>
using namespace std;
class Rgpv{
    public:
   virtual void cctv(){
        cout<<"this is class parent  show medthod :";
    }
};
class child:public parent{
public:
void show(){
    cout<<"this is class child method :";
}
};
int main(){
    parent *p;
    child s;
    p=&s;
    p->show();

}
