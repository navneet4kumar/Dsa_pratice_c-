#include<iostream>
#include<vector>
#include<set>
using namespace std;
class compare{
    public:
    bool operator()(const pair<int,int> &a,const pair<int,int> &b){
            return a.second>b.first;
    }
};
int main(){
set<pair<int,int>,compare>st;
st.insert({5,10});
st.insert({6,12});
st.insert({10,20});
for(auto it:st){
    cout<<it.first<<" "<<it.second<<endl;
   
}

}