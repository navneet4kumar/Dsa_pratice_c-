#include<iostream>
using namespace std;
class rectangle{
    int l;
    int b;
    public:
    void acceptdata(){
        cout<<"enter length "<<endl;
        cin>>l;
        cout<<"enter breath "<<endl;
        cin>>b;
      
    }
    void showdata(){
        cout<<"length is : "<<l<<endl;
        cout<<"breath is : "<<b<<endl;
    }
    void showarea(){
        int area=l*b;
        cout<<"area is : "<<area<<endl;
    }
    void showpara(){
        int para=2*(l+b);
        cout<<"perimeter is "<<para<<endl;
    }


};
int main(){
    rectangle r;
    r.acceptdata();
    r.showdata();
    r.showarea();
    rectangle r1;
    r.showpara();
    return 0;
}