#include<iostream>
using namespace std;
class increase{
int value;
public:
increase(){
    value=10;
}
void operator  --(){
    value=value+5;
}
void display(){
    cout<<" the value is "<<value<<endl;
}

};
int main(){
    increase jnc;
    jnc.display();
    increase inc(jnc);
    --inc;
    inc.display();

}