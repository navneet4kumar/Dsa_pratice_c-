#include<iostream>
#include<stack>
using namespace std;
int main(){
stack<int>st;
 int arr[8]={3,1,2,5,4,6,2,3};
 int size=sizeof(arr)/sizeof(arr[0]);
int nxe[8];
for(int i=0;i<size;i++){
    nxe[i]=-1;
}
for(int i=size-1;i>=0;i--){
        while(st.size()>0 && st.top()<arr[i]) st.pop();
        if(st.size()>=1) nxe[i]=st.top();
        st.push(arr[i]);
}
for(int i=0;i<size;i++){
    cout<<nxe[i]<<" ";
}

}