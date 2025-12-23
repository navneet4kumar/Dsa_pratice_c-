#include<iostream>
#include<stack>
#include<vector>
using namespace std;
int main(){
    stack<int>st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    // element from top 
    cout<<st.top()<<endl;
    vector<int>v(st.size());
    int i=0;
    while(st.size()>0){
       v[i]=st.top();
       i++;
       st.pop();
    }
 for(int j=0;j<v.size();j++){
    st.push(v[j]);
 }
 cout<<st.top();
}