#include<iostream>
using namespace std;
int maizepath(int sr,int sc,int er,int ec){
     if(sr>er || sc>ec) return 0;
     if(sr==er && sc==ec){
          return 1;
     }
     return maizepath(sr+1,sc,er,ec)+maizepath(sr,sc+1,er,ec);
}
int main(){
     cout<<"navneet singh"<<endl;
    cout<<maizepath(0,0,2,2);
}