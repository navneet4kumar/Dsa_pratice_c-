#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;
vector<vector<int>>dp;
int g(vector<int>&color,int i,int j){
    int sum=0;
   for(int k=i;k<=j;k++){
    sum+=color[k];
   }
   sum=sum%100;
   return sum;
};
int f(vector<int>&color,int i,int j){
    if(i==j) return 0;
    if(i+1==j) return color[i]*color[j];
    if(dp[i][j]!=-1) return dp[i][j];
    int result=INT_MAX;
    for(int k=i;k<=j-1;k++){
        result=min(result,f(color,i,k)+f(color,k+1,j)+g(color,i,k)*g(color,k+1,j));
    }
    return dp[i][j]=result;
}
int main(){
    int n;
    cin>>n;
    vector<int>color(n);
    for(int i=0;i<n;i++){
        cin>>color[i];
    }
    dp.resize(104,vector<int>(101,-1));
    cout<<f(color,0,n-1);
}