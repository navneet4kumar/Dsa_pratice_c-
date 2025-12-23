#include<iostream>
#include<unordered_map>
using namespace std;
int main(){
    string s="anagram"; //a-3->n-1->g-1->r-1->m->1
    string t="nagaram";
   unordered_map<char,int>map;
   for(int i=0;i<s.size();i++){
    map[s[i]]++;
   }
   for(int i=0;i<t.size();i++){
     char ch=t[i];
     if(map.find(ch)!=map.end()){
        map[ch]--;
        if(map[ch]==0) map.erase(ch);
     }
     else return false;
   }
   if(map.size()>0) return false;
   return true;

}