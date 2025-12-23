#include<iostream>
#include<vector>
using namespace std;
vector<vector<char> >grid;
vector<vector<string> >result;
bool canPlace(int row,int col,int n){
// upward check
for(int i=row-1;i>=0;i--){
    if(grid[i][col]=='Q') return false;
}
//left diagonal
for(int i=row-1,j=col-1;i>=0 && j>=0;i--,j--){
    if(grid[i][j]=='Q') return false;
}
// right diagonal
for(int i=row-1,j=col+1;i>=0 && j<n;i--,j++){
    if(grid[i][j]=='Q') return false;
}
return true;
}
void f(int row,int n){
    if(row==n){
        vecotor<string>temp;
        for(int i=0;i<n;i++){
            string s="";
            for(int j=0;j<n;j++){
                //cout<<grid[i][j];
                s+=grid[i][j];
            }
           // cout<<endl;
           temp.push_back(s);
        }
        result.push_back(temp);
        return;
    }
    for(int col=0;col<n;col++){
        if(!(canPlace(row,col,n))) continue;
        grid[row][col]='Q';
        f(row+1,n);
        grid[row][col]='.';
    }
}
void Nqueens(int n){
 grid.resize(n,vector<char>(n,'.'));
 f(0,n);
}
int main(){
    int n;
    cin>>n;
    Nqueens(n);
}