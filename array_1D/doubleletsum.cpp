#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>v;
    int x,n;
    cout<<"entr target element ";
    cin>>x;
    cout<<"enter size of array";
    cin>>n;
    for(int i=0;i<n;i++){
        int q;
        cin>>q;
        v.push_back(q);
    }
   // logic:
    for(int i=0;i<v.size()-1;i++){
        for(int j=i+1;j<v.size();j++){
            if(v[i]+v[j]==x){
                cout<<"("<<i<<" , "<<j<<endl;
                cout<<v[i]<<" "<<v[j];
            }
        }
        cout<<endl;

    }
}