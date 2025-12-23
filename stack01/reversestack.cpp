#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<int>st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
   stack<int>tempA;
   stack<int>tempB;
   while(st.size()>0){
    tempA.push(st.top());
    st.pop();
   }
   while(tempA.size()>0){
    tempB.push(tempA.top());
    tempA.pop();
   }
   while(tempB.size()>0){
    st.push(tempB.top());
    tempB.pop();
   }
}