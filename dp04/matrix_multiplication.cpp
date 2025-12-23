#include<iostream>
#include<algorithm>
#include<climits>
#include<vector>
using namespace std;
vector<vector<int>>dp;
int f(int i,int j,vector<int>&arr){
    if(i==j) return 0;
    if(i+1==j) return 0;
    if(dp[i][j]!=-1) return dp[i][j];
    int result=INT_MAX;
    for(int k=i+1;k<=j-1;k++){
        result=min(result,f(i,k,arr)+f(k,j,arr)+arr[i]*arr[k]*arr[j]);
    }
    return dp[i][j]=result;

};
int main(){
int n;
cin>>n;
vector<int>arr(n);
for(int i=0;i<n;i++){
    cin>>arr[i];
}
dp.clear();
dp.resize(10005,vector<int> (10000,-1));
cout<<f(0,n-1,arr);
    // top down solution
}