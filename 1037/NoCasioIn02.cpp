#include<iostream>
#include<vector>
using namespace std;
int Nocasio(vector<int>&arr,int k){
    int i=0;
    int j=0;
    int m=0;
    int res=0;
    int n=arr.size();
    bool isRest=false;
    while(j<n){
        if(isRest==true || arr[j]==1){
            j++;
            i=j;
            m=0;
            isRest=false;
        }
        else if(arr[j]==0){
            m++;
            j++;
            if(m==k){
                res++;
                isRest=true;
               
            }
        }
     
    }
       return res;
}
    
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        int k;
        cin>>n>>k;
   vector<int>arr(n);
  for(int i=0;i<n;i++){
    cin>>arr[i];
   }
   int x=Nocasio(arr,k);
   cout<<x<<endl;
    }
}