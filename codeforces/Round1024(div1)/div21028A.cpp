#include<iostream>
using namespace std;
string genrate(int a,int b,int c,int d){
    int gelly=min(b,d);
    if(b<gelly) return "Flower";
    int flower=min(a,c);
    if(d<flower) return "Gellyfish";
    if(gelly<=flower) return "Gellyfish";
    else return "Flower";
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int a,b,c,d;
        cin>>a>>b>>c>>d;
        cout<<genrate(a,b,c,d);
        cout<<endl;
    }
}