#include<iostream>
#include<unordered_map>
#include<algorithm>
using namespace std;
int main(){
    // map having key value;
    unordered_map<string,int>m;
     pair<string,int>p1;
     p1.first="lokesh";
     p1.second=76;
       pair<string,int>p2;
     p2.first="harsh";
     p2.second=15;
     pair<string,int>p3;
     p3.first="raghav";
     p3.second=49;
     m.insert(p1);
     m.insert(p2);
     m.insert(p3);
     m["ram89"]=40;
    //  for(pair<string,int> p :m){
    //     cout<<p.first<<" "<<p.second<<endl;
    //  }
    m["navneet"]=85;
    m["mohit"]=90;
    m["shubham"]=7;
    m.erase("navneet");
    m.erase("sanket");
    for(auto p :m){
         cout<<p.first<<" "<<p.second<<endl;
    }
    if(m.find("mohit")!=m.end()) cout<<" exist";
   //if(m.count("navneet")!=m.end()) cout<<endl<<"yes navneet is available"<<endl;
    cout<<endl<<m.size()<<endl;
    cout<<m.count("mohit");
         if(m.count("mohit")==true) cout<<"mohit father so so halroiaonr;";
   
    cout<<endl;
    cout<<++m["mohit"]<<endl;
}
