#include<iostream>
using namespace std;
int main(){
    //concept of previous greatest element and next greatest element
    int height[]={0,1,0,2,1,0,1,3,2,1,2,1};
    int s=sizeof(height)/sizeof(height[0]);
    int arr[s];
    //prevous greatest element 
    int max=height[0];
    for(int i=0;i<s;i++){
        if(i==0) arr[0]=-1;
        else{
      arr[i]=max;
      if(height[i]>max)max=height[i];
        }
    }

    //print 
    for(int i=0;i<s;i++){
        cout<<arr[i]<<" ";
    }
    //next greatest element                             
    int brr[s];
    max=height[s-1];
    for(int i=s-1;i>=0;i--){
        if(i==s-1){
            brr[i]=-1;
        }
        else{
            brr[i]=max;
            if(max<height[i]){
                max=height[i];
            }
        }
    }
    cout<<endl;
    // print brr
    for(int i=0;i<s;i++){
        cout<<brr[i]<<" ";
    }
}