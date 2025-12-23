#include<iostream>
#include<vector>
using namespace std;
void display(vector<int>&v){
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}
    void sort012(vector<int>&v){
        int noz=0;
        int noo=0;
        int n0ot=0;
        for(int i=0;i<v.size();i++){
            if(v[i]==0) noz++;
            if(v[i]==1)noo++;
            if(v[i]==2)n0ot++;
        }
    
        //for filling thes element
        for(int i=0;i<v.size();i++){
            if(i<noz-1) v[i]=0;
             else if(i<(noo+noz)) v[i]=1;
            else v[i]=2;
        }
    
    }
int main(){
    vector<int>v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(1);
    v.push_back(0);
    v.push_back(1);
    v.push_back(0);
    v.push_back(2);
    v.push_back(0);
    display(v);
    sort012(v);
    display(v);
}