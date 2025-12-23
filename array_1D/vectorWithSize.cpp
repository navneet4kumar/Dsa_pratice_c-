#include<iostream>
#include<vector>
using namespace std;
int main(){
 //   vector<int>v(5,7);//initial size=5;each element having 7 value;
  //  cout<<v.size();
 // cout<<v[4];
// vector<int>v(5);
 /*for(int i=0;i<5;i++){
    cin>>v[i];
 }
 for(int i=0;i<5;i++){
    cout<<v[i]<<" ";
 }*/
 //agar size na diya rhe to input kaise lenge
 vector<int> v;
 for(int i=0;i<5;i++){ //you cannot give <v.size;
    int x;
    cin>>x;
    v.push_back(x);
 }
 for(int i=0;i<5;i++){
    cout<<v[i]<<" ";
 }
     

}