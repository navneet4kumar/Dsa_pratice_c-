#include<iostream>
#include<climits>

using namespace std;
int smallInt(int x){
    int mini=INT_MAX;
    while(x!=0){
       mini=min(mini,(x%10));
       x=x/10;
    }
    return mini;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int x;
        cin>>x;
        int y=smallInt(x);
        cout<<y<<endl;
    }
}