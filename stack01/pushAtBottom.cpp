#include<iostream>
#include<stack>
using namespace std;
void print(stack<int>st){
    stack<int>helper;
    while(st.size()>0){
        helper.push(st.top());
        st.pop();
    }
    while(helper.size()>0){
          cout<<helper.top()<<" ";
        st.push(helper.top());
        helper.pop();
    }
    cout<<endl;
}
// insert Bottom
void insertAtBottom(stack<int>&st,int val){
    stack<int>helper;
    while(st.size()>0){
        helper.push(st.top());
        st.pop();
    }
    // agian
    st.push(val);
    while(helper.size()>0){
        st.push(helper.top());
        helper.pop();
    }
}
void pushAtidx(stack<int>&st,int idx,int val){
    stack<int>helper; 
     while(st.size()>idx){
       helper.push(st.top());
       st.pop();
     } 
     st.push(val);
     while(helper.size()>0){
        st.push(helper.top());
        helper.pop();
     }
}
int main(){
    stack<int>st;
             st.push(10);
             st.push(20);
             st.push(30);
             st.push(40);
             st.push(50);
             print(st);
             cout<<endl;
             insertAtBottom(st,70);
             print(st);
             pushAtidx(st,2,110);
             
        print(st);
            


}