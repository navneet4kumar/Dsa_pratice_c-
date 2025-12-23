#include<iostream>
using namespace std;
void starTriangle(int x){
    for(int i=1;i<=x;i++){
        for(int j=1;j<=i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}
int main(){
    starTriangle(3);
    cout<<"hello world"<<endl;
    starTriangle(5);
    cout<<" hello navneet singh"<<endl;
    starTriangle(10);
    cout<<" navneet";
}