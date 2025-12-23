#include<iostream>
using namespace std;
int  main(){
 string N;
 cin>>N;
 // write code here
 int i=0;
 int j=0;
 int count=0;
 int n=N.size();
 while(j<n){
    if(N[j]=='0'){
        j++;
        count++;
    }
    else {
        N[i]=N[j];
        N[j]=0;
        count--;
        i++;
        j++;
    }
 }
cout<<N<<endl;

}