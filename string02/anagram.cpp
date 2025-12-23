#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    //leetcode q :- valid anagram 242
    string s="physicswallah";
    string t="wallahphysics";
    sort(s.begin(),s.end());
    sort(t.begin(),t.end());
    if(s==t){
        cout<<"navneet singh"<<endl;
        cout<<true;
    }
    else{
        cout<<false;
    }
    string tr="5432109876";
    sort(tr.begin(),tr.end());
    cout<<endl<<tr;
    

}