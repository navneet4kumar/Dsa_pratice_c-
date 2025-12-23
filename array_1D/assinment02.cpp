#include<iostream>
#include<limits.h>
using namespace std;
int main(){
//qustion 2
int brr[6]={8,9,5,6,7,10};
int max1,max2,max3;
max1=max2=max3=INT_MIN;

for(int i=0;i<6;i++){
  if(brr[i]>max1) max1=brr[i];
}
for(int i=0;i<6;i++){
   if(brr[i]>max2 && brr[i]!=max1) max2=brr[i];
}
for(int i=0;i<6;i++){
   if(brr[i]>max3 && brr[i]!=max1 && brr[i]!=max2)  max3=brr[i];
  
}
cout<<max1<<" "<<max2<<" "<<max3<<endl;

//question 3
//array element is sorted or not;
bool flag=true;
int crr[7]={1,6,13,15,16,20,36};
for(int i=0;i<6;i++){
  if(crr[i]>crr[i+1]){   
    flag=false;
    //break;
  }

}
if(flag==true) cout<<" array is sorted ";
else cout<<" arrayis unsorted";

    // question 1 =
    /*int arr[5]={5,4,6,8,9};
    int x=4;
    int cnt=0;
    for(int i=0;i<5;i++){
        if(arr[i]>x){
          cnt++;
        }
       
    }
        cout<<cnt;
*/
}