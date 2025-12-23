#include<iostream>
#include<stack>
#include<string>
#include<algorithm>
using namespace std;
string removeDup(string str){
    stack<char>st;
    st.push(str[0]);
    for(int i=1;i<str.size();i++)
       {  
      if(str[i]!=st.top()) st.push(str[i]);
      }
        str="";
      while(st.size()>0){
        str+=st.top();
        st.pop();
      }
      reverse(str.begin(),str.end());
      return str;
}
int main(){
    string str="aaabbccddeeffg";
    cout<<removeDup(str);
}