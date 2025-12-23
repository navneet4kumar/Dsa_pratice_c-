#include<iostream>
using namespace std;
int main(){
    int sp, cp;
    cout<<"enter selling price of item";
    cin>>sp;
    cout<<"enter costprice of item ";
    cin>>cp;
    if(sp>cp){
        cout<<" profit is happened";
        int profit=sp-cp;
        cout<<" profit = "<<profit<<endl;
    }
        if(cp>sp ){
            cout<<" loss is happened";
            int loss=cp-sp;
            cout<<" loss = "<<loss<<endl;
        
    }
    if(sp==cp){
        cout<<" no profit no loss";
    }
}