#include<iostream>
#include<vector>
using namespace std;
class soloution{
// leetcode q 
//it is the question of store thr transepose of matrix; new array
public:
vector<vector<int>> transpose(vector<vector<int>>& matrix){
    int m=matrix.size();  //row
    int n=matrix[0].size();  //column
    // int t=[n][m];
    vector<vector<int>> t(n,vector<int>(m));
    // store
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            t[i][j]=matrix[j][i];
        }
    }
    return t;
}

};
int main(){
//2D array in vector
//  int arr[3][3];
vector<vector<int>> v;
}
