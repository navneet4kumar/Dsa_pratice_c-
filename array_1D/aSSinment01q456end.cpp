#include<iostream>
using namespace std;
int main(){
      // q 4 find duplicate element in a given array ;
      int arr[]={2,4,6,2,8,10};
      int size=sizeof(arr)/sizeof(arr[0]);
      bool flag = false;
      for(int i=0;i<size;i++){
            for(int j=i+1;j<size;j++){
                  if(arr[i]==arr[j]){
                        flag=true;
                        break;
                  }
            }
            if(flag==true) break;
      }
      if(flag==true) cout<<"duplicate exist "<<endl;
      else  cout<<"there is no duplicate element"<<endl;
 cout<<endl;
 // q 5 find smallest missing element in a sorted element that only contains 
 // positives element 
     int brr[]={-1,-2,-3,1,2,3,4,5,6};
     int n=sizeof(brr)/4;
     bool flagi=false;
     int x=1;
     for(int i=0;i<n;i++){
        if(brr[i]<0)  continue;
        if(x!=brr[i]) {
            cout<<x;
            flagi=true;
            break;
        }
        else x++;

          }
     
     if(flagi==false) cout<<" there is no missing element ";
      






 cout<<endl;
 // 6 predict the output
 int sub[50],i;
 for(i=0;i<=48;i++);
 sub[i]=i;
 cout<<sub[i]<<endl;
}

 





