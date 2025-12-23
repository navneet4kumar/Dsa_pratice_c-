#include<iostream>
#include<vector>
using namespace std;
void mergetwo(vector<int>&v1,vector<int>&v2,vector<int>&v){
  //  vector<int>res(v1.size()+v2.size());
    int i=0,j=0,k=0;
    while(i<v1.size() && j<v2.size()){
        if(v1[i]<v2[j]){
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
   // return res;
}
void mergesorted(vector<int>&v){
    int s=v.size();
    if(s==1) return;
    int n=s/2,m=s-(s/2);
    vector<int>v1(n);
    vector<int>v2(m);
    for(int i=0;i<n;i++){
        v1[i]=v[i];
    }
    for(int i=0;i<m;i++){
        v2[i]=v[i+n];
    }
    mergesorted(v1);
    mergesorted(v2);
  
  mergetwo(v1,v2,v);
    //  int i=0,j=0,k=0;
    // while(i<v1.size() && j<v2.size()){
    //     if(v1[i]<v2[j]){
    //         v[k]=v1[i];
    //         i++;
    //         k++;
    //     }
    //     else{
    //         v[k]=v2[j];
    //         j++;
    //         k++;
    //     }
    // }
    // if(i==v1.size()){
    //     while(j<v2.size()){
    //     v[k]=v2[j];
    //     j++;
    //     k++;
    //     }
    // }
    // if(j==v2.size()){
    //     while(i<v1.size()){
    //     v[k]=v1[i];
    //     i++;
    //     k++;
    //     }
    // }
   
}
int main(){
    vector<int>v;
    v.push_back(5);
    v.push_back(4);
    v.push_back(3);
    v.push_back(2);
    v.push_back(1);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    mergesorted(v);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                               
}