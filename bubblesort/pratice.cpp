#include<iostream>
#include<vector>
using namespace std;
void mergesort(vector<int>&v){
   int n=v.size();
   if(n==1) return;
   int n1=n/2;
   int n2=n-n1;
    vector<int>v1(n1);
    vector<int>v2(n2);
    for(int i=0;i<n1;i++){
        v1[i]=v[i];
    }
    for(int i=0;i<n2;i++){
        v2[i]=v[n1+i];
    }
    mergesort(v1);
    mergesort(v2);
    // apply two poiner technique
    int i=0;
    int j=0;
    int k=0;
    while(i<v1.size() && j<v2.size()){
        if(v1[i]<=v2[j]){
            v[k]=v1[i];
            i++;
            k++;
        }
        else {
            v[k]=v2[j];
            k++;
            j++;
        }
    }
    if(i==v1.size()){
        while(j<v2.size()){
            v[k]=v2[j];
            k++;
            j++;

        }
    }
    if(j==v2.size()){
        while(i<v1.size()){
            v[k]=v1[i];
            k++;
            i++;
        }
    }
}
int main(){
    vector<int>v(5);
    for(int i=0;i<v.size();i++){
        v[i]=v.size()-i;
    }
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    mergesort(v);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}