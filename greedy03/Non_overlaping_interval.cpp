#include<iostream>
#include<vector>
using namespace std;
bool com(vector<int>&a,vector<int>&b){
    return a[1]<b[2];
}
class Solution{
public:
int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end(),com);
          int largestend=intervals[0][1];
          int ans=0;
          for(int i=1;i<intervals.size();i++){
            if(intervals[i][0]<largestend){
                ans++;
            }
            else{
                largestend=intervals[i][1];
            }
          }
          return ans;
    }
};

int main(){

}