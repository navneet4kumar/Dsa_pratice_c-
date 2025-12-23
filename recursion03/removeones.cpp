#include<iostream>
#include<vector>
using namespace std;
void removeone(vector<int>ans,vector<int>ori,int idx){
    if(idx==ori.size()){
        for(int i=0;i<ans.size();i++){
            cout<<ans[idx]<<" ";
               }
        return;
    }
    int c=ori[idx];
    if(c!=1){
        ans.push_back(c);
         removeone(ans,ori,idx+1);
         }
    else removeone(ans,ori,idx+1);
}
int main(){
    int arr[]={1,3,6,1,2,7,1,4,9,1,4,5,};
    vector<int>v;
    v.push_back(1);
     v.push_back(3);
      v.push_back(6);
       v.push_back(1);
        v.push_back(2);
         v.push_back(7);
          v.push_back(1);
           v.push_back(4);
           vector<int>a;
           removeone(a,v,0);
}