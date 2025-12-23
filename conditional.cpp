//print the grade according to mark
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter your marks ";
cin>>n;
    if(n>90) cout<<"excellent"<<endl;
    else if(n>80)cout<<"very good"<<endl;
    else if(n>70)cout<<"good"<<endl;
    else if(n>60)cout<<"can do better"<<endl;
    else if(n>50)cout<<" average"<<endl;
    else if(n>40)cout<<"below average"<<endl;
    else{
        cout<<"fail";
    }


}