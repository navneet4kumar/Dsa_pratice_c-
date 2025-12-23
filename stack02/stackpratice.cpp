#include<iostream>
#include<stack>
using namespace std;
bool isBalanced(string str){
    stack<char>st;
    for(int i=0;i<str.size();i++){
        if(str[i]=='(')  st.push(str[i]);      
        else {if(str.size()==0)  return 0;
        else st.pop();
            }

    }
    if(st.size()==0) return 1;
    else return 0;
}
int main(){
      
    string str="((((((((()))))))))";
    cout<<isBalanced(str);
}