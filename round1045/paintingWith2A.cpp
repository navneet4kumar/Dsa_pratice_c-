#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,a,b;
        cin>>n>>a>>b;
       if(a<=b){
            if((n-b)%2==0) cout<<"YES";
            else cout<<"NO";
       }
       else{
           if((n-a)%2==0 && (n-b)%2==0) cout<<"YES";
           else cout<<"NO";
       }
       cout<<endl;
    }
}