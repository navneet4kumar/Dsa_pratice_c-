#include<iostream>
using namespace std;
class Solution {
public:
typedef pair<int,int>pi;
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n=nums.size();
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }
       // heap is freq and ele pair
        priority_queue<pi,vector<pi>,greater<pi>>pq;
        for(auto x:mp){
            int ele=x.first,freq=x.second;
            pair<int,int>p{freq,ele};
            pq.push(p);
            //pq.push(x.second,x.first);
            if(pq.size()>k) pq.pop();
        }
        vector<int>ans;
        while(pq.size()>0){
            int ele=pq.top().second;
            ans.push_back(ele);
            pq.pop();
        }
        return ans;
    }
};
int main(){

}