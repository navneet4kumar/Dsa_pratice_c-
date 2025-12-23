#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;
int main(){
     int n;
      cin>>n;
      vector<int>arr(n);
       for(int i=0;i<n;i++){
        cin>>arr[i];
      }
     vector<vector<int>>dp(10005,vector<int>dp(10000,0));
      for(int len=3;len<=n;len++){
        for(int i=0;i+len-1<n;i++){  //constant len
           int j=i+len-1;
           dp[i][j]=INT_MAX;
           for(int k=i+1;k<=j-1;k++){
            dp[i][j]=min(dp[i][j],dp[i][k]+dp[k][j]+arr[i]*arr[j]*arr[k]);
           }
        }
    }
    cout<<dp[0][n-1];

}