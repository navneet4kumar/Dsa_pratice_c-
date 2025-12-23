#include<iostream>
#include<vector>
using namespace std;
void print(vector<int>&v){
for(int i=0;i<v.size();i++){
    cout<<v[i]<<" ";
}
cout<<endl;
}
void reversepart(vector<int>&a, int i,int j){
    while(i<=j){
        int temp =a[i];
        a[i]=a[j];
        a[j]=temp;
        i++;
        j--;
    }
}
int main(){
    vector<int>v;
  v.push_back (6);
  v.push_back (5);
  v.push_back (4);
  v.push_back (3);
  v.push_back (2);
  v.push_back (1);
         print(v);
         reversepart(v,1,4);
         print(v);
         

    
    
    

}
