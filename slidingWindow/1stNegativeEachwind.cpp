#include<iostream>
#include<cmath>
#include<vector>
using namespace std;
int main(){
    int arr[]={2,-3,4,4,-7,-1,4,-2,6};
    int n=sizeof(arr)/sizeof(arr[0]);
    int k=4;
    int p=-1;
    for(int i=0;i<k;i++){
        if(arr[i]<0){
            p=i;
            break;
        }
    }
    int ans[n-k+1];
       ans[0]=arr[p];
       int i=1;
       int j=k;
       while(j<n){
        if(p>=i) ans[i]=arr[p];
        else{
            
            for(int k=i;k<=j;k++){
                if(arr[k]<0) {p=k;
                break;
                }
            }
            ans[i]=arr[p];                                                                                                                                                                                                                                                                                                                                                  
        }
        i++;
        j++;
       }
       for(int i=0;i<(n-k+1);i++){
        cout<<ans[i]<<" ";
       }
       
}