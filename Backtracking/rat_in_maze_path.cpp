#include<iostream>
#include<vector>
using namespace std;
vector<vector<int> >dir={{0,-1},{-1,0},{0,1},{1,0}};
int ans=0;
void f(vector<vector<int> >&grid,int strow,int stcol,int n){
    if((strow==n-1) and (stcol==n-1)){
        ans+=1;
        return;
    }
    for(int i=0;i<dir.size();i++){
        int nr=strow+dir[i][0];
        int nc=stcol+dir[i][1];
        if(nr<0 || nc<0 || nr>=n || nc>=n) continue;
        if(grid[nr][nc]==-1) continue; // visited
        if(grid[nr][nc]==1)  continue; // blocked
        grid[nr][nc]=-1;
        f(grid,nr,nc,n);
        grid[nr][nc]=0;  // backtrack
    }
}
void rat_in_maze(vector<vector<int> >&grid,int n){
    f(grid,0,0,n);
}
int main(){
int n=4;
//cin>>n;
vector<vector<int> >grid={
    {-1, 0, 0, 0},
    {0, 0, 0, 1}, 
    {0,1, 0, 0}, 
    {0,0, 0, 0}
};
rat_in_maze(grid,n);
cout<<ans;

}