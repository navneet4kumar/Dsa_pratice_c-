#include<iostream>
#include<vector>
using namespace std;
vector<int>st;
vector<int>lazyt;
void buildTree(int arr[],int i,int lo,int hi){
    if(lo==hi){
        st[i]=arr[lo];
        return;
    }
    int mid=lo+(hi-lo)/2;
    buildTree(arr,2*i+1,lo,mid);
    buildTree(arr,2*i+2,mid+1,hi);
    st[i]=st[2*i+1]+st[2*i+2];
}
void updates(int i, int lo, int hi, int l, int r, int val){
// Step 1: Apply any pending lazy updates to current node
    if(lazyt[i]!= 0){
        
        st[i] += (hi - lo + 1) * lazyt[i];
        if(lo != hi) {
            lazyt[2*i + 1] += lazyt[i];
            lazyt[2*i + 2] += lazyt[i];
        }
        lazyt[i] = 0;
    }

    // Step 2: No overlap
    if(lo > r || hi < l) return;

    // Step 3: Total overlap
    if(l<= lo && hi <= r) {
        st[i] += (hi - lo + 1) * val;
        if(lo != hi){
            lazyt[2*i + 1] += val;
            lazyt[2*i + 2] += val;
        }
        return;
    }
    // Step 4: Partial overlap
    int mid = lo + (hi - lo) / 2;
    updates(2*i + 1, lo, mid, l, r, val);
    updates(2*i + 2, mid + 1, hi, l, r, val);
    st[i] = st[2*i + 1] + st[2*i + 2];
}
int getsum(int i,int lo,int hi,int l,int r){
     if(lazyt[i] != 0){
        st[i] += (hi - lo + 1) * lazyt[i];
        if(lo != hi) {
            lazyt[2*i + 1] += lazyt[i];
            lazyt[2*i + 2] += lazyt[i];
        }
        lazyt[i] = 0;
    }
    // base case
    if(l>hi || r<lo) return 0;
    if(l<=lo && hi<=r) {
        return st[i];
    }
    int mid=lo+(hi-lo)/2;
    int leftsum=getsum(2*i+1,lo,mid,l,r);
    int rightsum=getsum(2*i+2,mid+1,hi,l,r);
    return leftsum+rightsum;
}
int main(){
    int arr[]={1,4,2,8,6,4,9,3};
    int size=sizeof(arr)/sizeof(arr[0]);
    st.resize(4*size);
    lazyt.resize(4*size,0);
   buildTree(arr,0,0,size-1); // i lo hi 
  updates(0,0,size-1,2,7,5);
  for(int i=0;i<st.size();i++){
    cout<<st[i]<<" ";
  }
  cout<<endl;
  for(int i=0;i<lazyt.size();i++){
    cout<<lazyt[i]<<" ";
  }
  cout<<endl;
  cout<<getsum(0,0,size-1,1,5);
}