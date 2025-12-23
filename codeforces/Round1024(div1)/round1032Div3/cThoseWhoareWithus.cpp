#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    
    while(t--){
        int mx=INT_MIN;
        int n,m;
        cin>>n>>m;
        vector<vector<int> >matrix(n,vector<int>(m,-1));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                int t;
                cin>>t;
                matrix[i][j]=t;
                mx=max(mx,matrix[i][j]);
            }
        }
        // map for storng row max and col max
        // count for total no max present
        unordered_map<int,int>row,col;
        int count=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(matrix[i][j]==mx){
                    row[i]++;
                    col[j]++;
                    count++;
                }
            }
        }
        // decrease max by condition satisy
        bool flag=false;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if((row[i]+col[j]-(matrix[i][j]==mx))==count) flag=true;
            }
        }
        if(flag==true) cout<<mx-1<<endl;
        else cout<<mx<<endl;
    }
}
