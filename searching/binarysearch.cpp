#include<iostream>
#include<vector>
using namespace std;
class soution{
    public:
int search(vector<int>& nums,int target){
    int lo=0;
    int hi=nums.size()-1;
    while(lo<=hi){
        int mid=lo+(hi-lo)/2;
        if(nums[mid]==target) return mid;
        if(nums[mid]<target) lo=mid+1;
        if(nums[mid]>target) hi=mid-1;
    }
    return -1;
}
};
int main(){
    soution s;
    vector<int>v;
    v.push_back(4);
    v.push_back(5);
    v.push_back(8);
    v.push_back(41);
    v.push_back(46);
    v.push_back(47);
    v.push_back(49);
    s.search(v,42);
    cout<<s.search(v,41);


}