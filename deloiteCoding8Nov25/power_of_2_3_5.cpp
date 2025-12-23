#include<iostream>
#include<vector>
using namespace std;
void powerof_3(int i,vector<int>&v){
    if(i>=v.size()) return;
    v[i*2]=1;
    v[i*3]=1;
    powerof_3(i*2,v);
    powerof_3(i*3,v);
}
void powerof_5(int i,vector<int>&v){
    if(i>=v.size()) return;
    v[i*2]=1;
    v[i*3]=1;
    v[i*5]=1;
    powerof_5(i*2,v);
    powerof_5(i*3,v);
    powerof_5(i*5,v);
}
int main(){
vector<int>v(100005,0);
// power of 2 3 5
for(int i=2;i<v.size();i=i*2){
    v[i]=1;
}
//powerof_3(3,v);
powerof_5(5,v);

//check
int n;
cin>>n;
vector<int>check(n);
for(int i=0;i<n;i++){
    cin>>check[i];
}
for(int i=0;i<n;i++){
    if(v[check[i]]==1) cout<<check[i]<<endl;
}
}