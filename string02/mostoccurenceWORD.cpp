#include<iostream>
#include<vector>
#include<algorithm>
#include<sstream>
#include<climits>
using namespace std;
int main(){
     string str="raghav is a math teacher . he is a DSA mentor as   well ";
     stringstream ss(str);
     string temp;
     vector<string>v;
     while(ss>>temp){
        v.push_back(temp);
     }
   //   for(int i=0;i<v.size();i++){
   //    cout<<v[i]<<" ";
   //   }
     cout<<endl;
     //it behaves like a array
     sort(v.begin(),v.end());
        for(int i=0;i<v.size();i++){
       cout<<v[i]<<" ";
      }
    int maxcount=1;
    int count=1;
    for(int i=0;i<v.size();i++){
       if(v[i]==v[i-1]) count++;
       else{ count=1;}
        maxcount=max(maxcount,count);
      }
      // cout<<maxcount<<endl;
      // cout<<count<<endl;
cout<<endl;
     //for finding the element of sttring most occurece
     count=1;
     for(int i=0;i<v.size();i++){
      if(v[i]==v[i-1]) count++;
      else count=1;
        if(count==maxcount) {
          cout<<v[i]<<" "<<maxcount<<endl;
        }
     }
    }

     



