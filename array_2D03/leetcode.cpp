#include<iostream>
#include<vector>
using namespace std;
 vector<vector<int>> onesMinusZeros(vector<vector<int>>& grid) {
            vector<vector<int>>diff;
            int m=grid.size();
            for(int i=0;i<m;i++){
                vector<int>a(m);
                diff.push_back(a);
                for(int j=0;j<m;j++){
                    int count0=0;
                    int count1=0;
                    for(int k=0;k<m;k++){
                        if(grid[i][k]==0) count0++;
                     else if(grid[i][k]==1) count1++;
                       else if(grid[k][j]==0)count0++;
                      else  if(grid[k][j]==1)count1++;
                    }
                //    cout<<count1<<" ";
                    diff[i][j]=count1 - count0;
                }
                cout<<endl;
            }
            return diff; 

    }
int main(){
    vector<vector<int>>v=onesMinusZeros(v);
    int arr[5]={1,1,0,3,0};
    int cont0=0;
    int cont1=0;
    for(int i=0;i<5;i++){
        if(arr[i]%2==0){
            cont0++;
        }
        else if(arr[i]%2!=0) cont1++;
    
    else if(arr[i]==3) cont1++;
    }
    cout<<cont0<<" "<<cont1;
}