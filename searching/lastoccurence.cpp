#include<iostream>
#include<vector>
using namespace std;
void lastelement(vector<int>&v,int target){
    int n=v.size();
    int x=target;
    int lo=0;
    int hi=n-1;
    bool flag=false;
    while(lo<=hi){
        int mid=lo+(hi-lo)/2;
        if(v[mid]==x){
            if(v[mid+1]==x) lo=mid+1;
         else{
            flag=true;
            cout<<"index is "<<mid<<"\n element is "<<v[mid];
            break;
         }
        }
        else if(v[mid]<x)lo=mid+1;
        else hi=mid-1;
    }
    if(flag==false) cout<<-1;
}
int main(){
    vector<int>v;
    v.push_back(2);
    v.push_back(2);
     v.push_back(4);
      v.push_back(6);
       v.push_back(6);
        v.push_back(8);
         v.push_back(8);
          v.push_back(8);
           v.push_back(12);
            v.push_back(12);
             v.push_back(13);
             lastelement(v,14);
             cout<<endl;
 lastelement(v,13);
     
}