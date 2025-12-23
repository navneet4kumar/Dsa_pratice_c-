#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int x=12345;
    string s=to_string(x);
    cout<<s;
    //retun a total no digit in a number without using loop;
    cout<<endl;
    cout<<s.size()<<endl;
    //updata
    s[3]='t';
    cout<<s<<endl;

}