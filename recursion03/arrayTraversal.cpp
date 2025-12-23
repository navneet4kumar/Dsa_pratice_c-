#include<iostream>
#include<vector>
using namespace std;
void print(int arr[],int size,int idx){
    if(idx==size) return;
    cout<<arr[idx]<<" ";
    print(arr,size,idx+1);
}
// in vector
 void display(vector<int>&v,int idx){
    if(idx==v.size()) return;
    cout<<v[idx]<<" ";
    display(v,idx+1);
}
//reverse array;
 void reverse(int arr[],int size){
    if(size==0)return;
    cout<<arr[size-1]<<" ";
    reverse(arr,size-1);
 }
 //vector


int main(){
int arr[5]={1,2,3,4,5};
int size=5;
print(arr,size,0);
cout<<endl;
reverse(arr,size);
vector<int>v(size);
for(int i=0;i<size;i++){
    v[i]=arr[i];

}
cout<<endl;
display(v,0);
}
