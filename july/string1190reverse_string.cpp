#include<iostream>
using namespace std;
class Solution {
public:
    string reverseParentheses(string s) {
        stack<int>st;
        for(int i=0;i<s.size();i++){
       if(s[i]=='(') {
        st.push(i);
        }
        if(s[i]==')'){
            int start=st.top()+1;
            int end=i;
            reverse(s.begin()+start,s.begin()+end);
            st.pop();
        }
        }
        string str="";
        for(int i=0;i<s.size();i++){
            if(s[i]!='(' && s[i]!=')') str+=s[i];
        }
        return str;
    }
};
int main(){
// You are given a string s that consists of lower case English letters and brackets.

// Reverse the strings in each pair of matching parentheses, starting from the innermost one.

// Your result should not contain any brackets.

 

// Example 1:

// Input: s = "(abcd)"
// Output: "dcba"
// Example 2:

// Input: s = "(u(love)i)"
// Output: "iloveu"
// Explanation: The substring "love" is reversed first, then the whole string is reversed.
// Example 3:

// Input: s = "(ed(et(oc))el)"
// Output: "leetcode"
// Explanation: First, we reverse the substring "oc", then "etco", and finally, the whole string.
 

// Constraints:

// 1 <= s.length <= 2000    
// // It is guaranteed that all parentheses are balanced
}
