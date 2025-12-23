#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<int>st;
    cout<<st.size()<<endl;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    cout<<"size "<< st.size()<<endl;
    cout<<"top "<<st.top()<<endl;
   //   st.pop();
   // cout<<st.top()<<endl;
    //print
    // while(st.size()>0){  // by doing this element of stack are delated
    //     cout<<st.top()<<endl;
    //     st.pop();
    // }
    
    // we will use extra space int stack
    stack<int>temp;
    while(st.size()>0){
        cout<<st.top()<<endl;
        temp.push(st.top());
        st.pop();
    }
    cout<<endl;
    while(temp.size()>0){
         cout<<temp.top()<<endl;
        st.push(temp.top());
        temp.pop();
    }
    
    
}