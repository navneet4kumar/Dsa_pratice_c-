#include<iostream>
using namespace std;
int kthnogrammer(int n,int k){
    if(n==1) return 0;
    int ans;
    if(k%2==0) {
      ans=kthnogrammer(n-1,k/2);
      if(ans==0) return 1;
      else return 0;
    }
    else{
       ans=kthnogrammer(n-1,k/2+1);
       return ans;
    }
   // if(n==2) return 01;
   // if(n==3) return 0110;
}
int main(){
    // 0 ->01
    // 1->10
    //row 1  -->0 
    //row 2  -->01 
    //row 3  -->0110
    //row 4  -->01101001 
    //row 5  -->0110100110010110 
    //row 6  -->011010011001011010010110
  cout<<kthnogrammer(3,1);
}