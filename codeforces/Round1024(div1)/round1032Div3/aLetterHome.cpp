#include<iostream>
#include<vector>
using namespace std;
int function(vector<int>position,int startpos){
    int n=position.size();
    if(position.size()==1) return abs(position[0]-startpos);
    int x=abs(position[0]-startpos);
    int y=abs(position[n-1]-startpos);
    if(x<=y){
        return x+abs(position[0]-position[n-1]);
    }
    else{
        return y+abs(position[n-1]-position[0]);
    }
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int pos,startpos;
        cin>>pos>>startpos;
        vector<int>position(pos);
        for(int i=0;i<pos;i++){
            cin>>position[i];
        }
        cout<<function(position,startpos)<<endl;
    }

}