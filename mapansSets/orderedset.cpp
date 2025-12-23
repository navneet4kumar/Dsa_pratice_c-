#include<iostream>
#include<set>
#include<map>
using namespace std;
int main(){
set<int> s;
s.insert(5);
s.insert(6);
s.insert(2);
s.insert(10);
s.insert(12);
s.insert(3);
s.erase(11);
// for(auto ele :s){
//     cout<<ele<<" ";
// }
for(auto m: s){
    cout<<m<<" ";
}
cout<<endl;
cout<<*s.begin();
cout<<endl;
cout<<*s.rbegin();
cout<<endl;
map<int,int>m;
m[3]=10;
m[1]=30;
m[2]=20;
for(pair<int,int> ele :m){
    cout<<ele.first<<" "<<ele.second<<endl;
    // key wise sorted order
    pair<int,int> p1;
    p1.first=4;
    p1.second=40;
    m.insert(p1);
}


}