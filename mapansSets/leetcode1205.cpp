#include<iostream>
#include<unordered_map>
#include<unordered_set>
using namespace std;
bool unique(int arr[],int n){
    unordered_map<int,int> m;
    for(int i=0;i<n;i++){
        m[arr[i]]++;
    }
    unordered_set<int>s;
    for(auto ele : m){
        int freq=ele.second;
        if(s.find(freq)==s.end()){
            s.insert(freq);
        }
        else return false;
    }
    return true;
}
//unique no of ocurrence
int main(){
    int arr[]={1,2,2,1,1,3};
    int n=sizeof(arr)/sizeof(arr[0]);
    cout<<unique(arr,n);


}