#include<iostream>
using namespace std;
// You are given an array people where people[i] is the weight of the ith person, and an infinite number of boats where each boat can carry a maximum weight of limit. Each boat carries at most two people at the same time, provided the sum of the weight of those people is at most limit.

// Return the minimum number of boats to carry every given person.

 
class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
                int i=0;
                int j=people.size()-1;
                sort(people.begin(),people.end());
                int boat=0;
                while(i<=j) {
                if(people[i]+people[j]<=limit){
                    i++;
                    j--;
                    boat++;
                }
                else{
                    j--;
                    boat++;
                }
                }   
                return boat; 
    }
};
int main(){

}