#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
//leetcode q 33
void nextpermutaion(vector<int>&v){
    int idx=-1;
   int n=v.size();
    for(int i=n-2;i>=0;i--){
        if(v[i]<v[i+1]){ idx=i;
         break;
        }
    }
 //   int reversepart(vect)
  if(idx==-1){
     reverse(v.begin(),v.end());
     return;
  }
  else{
 //reverse of array of fnding so that;
    reverse(v.begin()+idx+1,v.end());
    //swap no just greater than idx
    //  int temp=v[idx];
    //  v[idx]=v[idx+1];
    //  v[idx+1]=temp;
    int j=-1;
    for(int i=idx+1;i<v.size();i++){
        if(v[i]>v[idx]){
            j=i;
            break;
        }

    }
    //swap
    int temp=v[idx];
    v[idx]=v[j];
    v[j]=temp;
  } 
}
void display(vector<int>&v){
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
} 
int main(){
    vector<int>v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(4);
    v.push_back(3);
     display(v);
    cout<<endl;
    nextpermutaion(v);
   display(v);
}