#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;
vector<int>dp(1000001,-1);
int removing_digit(int n){
    if(n==0) return 0;
    if(n<=9) return 1;
    if(dp[n]!=-1) return dp[n];
    vector<int>digits;
    int x=n;
    while(x>0){
        digits.push_back(x%10);
        x/=10;
    }
    int result=INT_MAX;
    for(int i=0;i<digits.size();i++){
        if(digits[i]==0) continue;
        result=min(result,removing_digit(n-digits[i]));
    }
    return dp[n]=1+result;
    
}
int main(){
    int n;
    cin>>n;
    cout<<removing_digit(n);
}