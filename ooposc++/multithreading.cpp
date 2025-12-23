#include <iostream>
#include <thread>
using namespace std;
void fun1(){
    for(int i=0;i<=5;i++){
        cout<<"a";
    }
};
void fun2(){
    for(int i=0;i<=5;i++){
        cout<<"N";
    }

};
int main(){
    thread t (fun1);
    thread tr(fun2);
    cout<<"navneet";
     t.join();
     tr.join();

}