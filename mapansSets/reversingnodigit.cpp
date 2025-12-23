#include<iostream>
#include<unordered_set>
using namespace std;
int reverse(int n){
    int r=0;
    while(n>0){
        r*=10;
        r+=(n%10);
        n/=10;
    }
    return r;
}
// benifit of using map is time complexity reduce to O(n);
int main(){
    int arr[]={1,13,21,10,31};
    int n=sizeof(arr)/sizeof(arr[0]);
    unordered_set<int>s;
    for(int i=0;i<n;i++){
        int rev=reverse(arr[i]);
        s.insert(rev);
        s.insert(arr[i]);
    }
    cout<<s.size();
}
