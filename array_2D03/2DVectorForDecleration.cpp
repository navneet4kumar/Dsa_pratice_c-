#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>v1(3,2);
   // int arr[3][4]
   vector<vector<int>> v(3,vector<int> (4,20));
   cout<<v[2][3]<<endl;
   cout<<v.size()<<endl;
   cout<<v[0].size()<<endl;
   cout<<v[2].size()<<endl;
   for(int i=0;i<3;i++){
    for(int j=0;j<4;j++){
        cout<<v[i][j]<<" ";
    }
    cout<<endl;
   }
   vector<vector<int>> ans(5);
   ans[0].push_back(6);
}