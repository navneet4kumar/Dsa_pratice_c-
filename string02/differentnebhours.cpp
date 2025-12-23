#include<iostream>
using namespace std;
// warmup problem
//input astring and return a no of times the neighbouring charecteristic are diff
//from each other
int main(){
    string s;
    cout<<"enter your string "<<endl;
    cin>>s;
      int count =0;
      int n=s.size();
      for(int i=0;i<n;i++)   {

        if(n==1){
            count=0;
            break;
        }
        if(n==2 && s[0]!=s[1]){
            count=1;
            break;
        }

        if(i==0){
            if(s[i]!=s[i+1]) count++;
        }
        else if(i==n-1){
            if(s[i]!=s[i-1]) count++;
        }
      else  if(s[i]!=s[i+1] && s[i]!=s[i-1]) count++;
      }                     
      
      cout<<count<<endl;                                                  
}