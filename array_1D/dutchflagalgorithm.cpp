#include<iostream>
// leetcode 75 :--
#include<vector>
using namespace std;
void display(vector<int>&v){
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }

    cout<<endl;
}
void dutch(vector<int>&v){
    int lo=0;
    int mid=0;
    int hi=v.size()-1;
    while(mid<=hi){ 
        if(v[mid]==2){
            int temp=v[mid];
            v[mid]=v[hi];
            v[hi]=temp;
            hi--;
        }
        
     else if(v[mid]==0){
            int temp=v[lo];
            v[lo]=v[mid];
            v[mid]=temp;
            lo++;
            mid++;
        }
        //if(hi>=lo) break;
        else if(v[mid]==1){
            mid++;
          //  if(hi>=lo) break;
        }
        
    }  
   // if(hi>=lo) break;
}
int main() {
    vector<int>v;
    v.push_back(1);
    v.push_back(0);
    v.push_back(2);
    v.push_back(2);
    v.push_back(1);
    v.push_back(0);
    v.push_back(1);
    v.push_back(1);
    v.push_back(0);
    display(v);
    dutch(v);
    display(v);
}