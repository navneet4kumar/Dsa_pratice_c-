#include<iostream>
using namespace std;
class rectangle{
    int l;int b;
    public:
    void acceptdata();
    // void showdata();
    // void showarea();
    // void showarea();
};
void rectangle::acceptdata(){
    cout<<"Enter length : "<<endl;
    cin>>l;
    cout<<"Enter breath :"<<endl;
    cin>>b;

};
int main(){
    rectangle r;
    r.acceptdata();

}
