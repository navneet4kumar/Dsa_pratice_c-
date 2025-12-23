#include<iostream>
using namespace std;
class a{
    public:
    void fun(){
        cout<<" i am in a";
    }
};
class b: public a{
public:
void fun(){
    cout<<" i am in b";
}
};
class c:public a{
public:
void fun(){
    cout<<" iam in c";
}
};
class d:public b,public c{
    public:
};
int main(){
 d obj;
 obj.b::fun();
}