#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int  display(vector<int>&v){
    int noz=0;
    int noo=0;
    int n=v.size();
    for(int i=0;i<n;i++){
        if(v[i]==0){ noz++;}
        else {
            noo++;
        }
    }
    for(int i=0;i<n;i++){
        if(i<noz-1) v[i]=0;
        else v[i]=1;
    }
}
int main(){
    vector<int>v;
    v.push_back(0);
    v.push_back(1);
    v.push_back(0);
    v.push_back(0);
    v.push_back(1);
    v.push_back(1);
    v.push_back(0);
    v.push_back(1);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    display(v);
   //sort fun take <algorithm> header file 
   // sort(v.begin(),v.end());   aw
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    


}