#include<iostream>
using namespace std;
class RGPV{
    public:
    virtual void lab()=0;
    virtual void cctv()=0;
};
class JNCT:public RGPV{
    public:
    void lab(){
        cout<<" lab of jnct :";
    }
    void cctv(){
        cout<<"cctv of jnct";
    }
};
int  main(){
    JNCT j;
    j.cctv();


}