#include<iostream>
#include<unordered_set>
using namespace std;
int main(){
    //time complexity O(1)
    // space complexity O(1)
    unordered_set<int>s;
    s.insert(1);
    s.insert(2);
    s.insert(3);
    s.insert(4);
    s.insert(5);
    s.insert(0);
    cout<<s.size()<<endl;
    s.erase(2);
    int target=5;
    //s.find() -> it search in set if it not found then it return last element
    //in set;
    if(s.find(target)!=s.end()){
        cout<<"exist"<<endl;
    }
    else{
        cout<<"not exisst"<<endl;
    }
    for(int ele : s){
        cout<<ele<<" ";
    }
    
}