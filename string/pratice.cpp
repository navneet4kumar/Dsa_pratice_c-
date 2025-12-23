#include<iostream>
using namespace std;
class Solution {
public:
    int minLength(string s) {
        int n=s.size();
        int i=0;
        while(i<s.size()){
            if(s[i]=='A' && s[i+1]=='B'){
                s=s.substr(0,i)+s.substr(i+2);
                i=0;
            }
            else if(s[i]=='C' && s[i+1]=='D'){
                s=s.substr(0,i)+s.substr(i+2);
                i=0;
            }
           else  i++;
        }
        return s.size();
    }
};
int main(){
    string s="CCCCDDDD";
    Solution str;
    int sr=str.minLength(s);
    cout<<sr;
}