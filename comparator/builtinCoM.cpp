#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
vector<int>myvec={4,3,8,1,7,2};
// greater<int>() -> built in compartor
sort(myvec.begin(),myvec.end(),greater<int>());
for(int i=0;i<myvec.size();i++){
    cout<<myvec[i]<<" ";
}
}