#include<iostream>
#include<vector>
using namespace std;
void mergesort(vector<int>&v){
    if(v.size()==1) return;
    int m=v.size()/2;
    int n=v.size()-m;
    vector<int>v1(m);
    vector<int>v2(n);
    for(int i=0;i<m;i++){
        v1[i]=v[i];
    }
    for(int j=0;j<n;j++){
        v2[j]=v[m+j];
    }
    mergesort(v1);
    mergesort(v2);
    //merge
    int i=0,j=0,k=0;
    while(i<v1.size() && j<v2.size()){
        if(v1[i]<=v2[j]){
            v[k]=v1[i];
            i++;
            k++;
        }
        else{
            v[k]=v2[j];
            j++;
            k++;
        }
    }
    if(i==v1.size()){
        while(j<v2.size()){
            v[k]=v2[j];
            j++;
            k++;
        }
    }
    if(j==v2.size()){
        while(i<v1.size()){
            v[k]=v1[i];
            i++;
            k++;
        }
    }
}
int main(){
    vector<int>v;
    v.push_back(3);
    v.push_back(4);
    v.push_back(5);
    v.push_back(2);
                          v.push_back(1);
   mergesort(v);
    for(int  i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}