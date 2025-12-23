#include<iostream>
using namespace std;
class Solution{
public:
bool canplace(vector<int>&position,int m,int dis){
  int last=position[0];
  int count=1;
  int n=position.size();
  for(int i=1;i<n;i++){
    if(position[i]-last>=dis){
        last=position[i];
        count++;
    }
     if(count==m) return true;
   
  }
  
      return false;
}
    int maxDistance(vector<int>& position, int m) {
       sort(position.begin(),position.end());
       int n=position.size();
       int st=1;   //min dis
       int end=(position[n-1]-position[0])/(m-1);  //max distance
       int ans=1;
      while(st<=end){
        int mid=(st+end)/2;
        if(canplace(position,m,mid)){
         ans=mid;
         st=mid+1;
        }
        else end=mid-1;
      }
      return ans;
    }
};
int main(){
    // magnetic force between two ball -> maximise the minimum force;
}

    
