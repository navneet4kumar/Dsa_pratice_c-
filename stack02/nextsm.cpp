#include<iostream>
#include<stack>
using namespace std;
int main(){
    int arr[]={2,1,5,6,2,3};                                                                                                                                                                                                                                                                                                                                           
    int n=sizeof(arr)/sizeof(arr[0]);
    cout<<arr[5];
   stack<int>st;
   int nsi[n];
   nsi[n-1]=6;
   st.push(n-1);
   for(int i=n-2;i>=0;i--){
    while(st.size()>0 && arr[st.top()]>arr[i]) st.pop();
   if(st.size()==0) nsi[i]=6;
   else nsi[i]=st.top();
   st.push(i);
   }
   cout<<endl;
   //print
   for(int i=0;i<n;i++){
    cout<<nsi[i]<<" ";
   }

}
