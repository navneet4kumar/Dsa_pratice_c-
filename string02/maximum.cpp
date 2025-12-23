#include<iostream>
#include<vector>
using namespace std;
int main(){
    /*
    vector<string>s;
   s.push_back("013");
    s.push_back("5000");
     s.push_back("456");
      s.push_back("00182");
       s.push_back("940");
        s.push_back("000");
    int x[6];
    for(int i=0;i<6;i++){
     x[i]=stoi(s[i]);
}

    //print
    for(int i=0;i<6;i++){
        cout<<x[i]<<" ";
    }
    cout<<endl;
    int t=0;
    int max=x[0];
    for(int i=0;i<6;i++){
        if(x[i]>x[0]){
             max=x[i];
              t=i;
              break;
        }
    }
    cout<<max<<" "<<t<<endl;
    */
   //optimised codee
   string arr[]={"0123","0023","456","00182","940","002901"};
   string maxs=arr[0];
   int  max=stoi(arr[0]);
   int v=0;
   for(int i=1;i<=5;i++){
       if(stoi(arr[i])>max){
        max=stoi(arr[i]);
        v=i;
        maxs=arr[i]; 
       }
   }
   cout<<max<<" "<<v<<"  "<<maxs;
    
}