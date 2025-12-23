#include<iostream>
#include<vector>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        long long int k;
        cin>>n;
        cin>>k;
        vector<vector<int> >casio(n,vector<int>(3));
        for(int i=0;i<n;i++){
            for(int j=0;j<3;j++){
                cin>>casio[i][j];
            }
        }
        sort(casio.begin(),casio.end());
        int maxi=INT_MIN;
    }
}
