#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;//you need not mention the size
    //inserting /input do not use 
    v.push_back(6);
    cout<<v.size()<<" "<<v.capacity()<<endl;
    v.push_back(1);   //v[1]=1;
    cout<<v.size()<<" "<<v.capacity()<<endl;
    v.push_back(9);
    cout<<v.size()<<" "<<v.capacity()<<endl;
    v.push_back(10);
    cout<<v.size()<<" "<<v.capacity()<<endl;
    v.push_back(89);
    cout<<v.size()<<" "<<v.capacity()<<endl;
    //if you want to update and acess by this format
    v[0]=8;      //updation
    cout<<v[0]<<" ";
cout<<v[1]<<" ";
cout<<v[2]<<" ";
cout<<v[3]<<" ";



    
}