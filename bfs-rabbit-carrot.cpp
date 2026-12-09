#include <bits/stdc++.h>
using namespace std;

int main() {
int r,c;
cin>>r>>c;
vector<vector<char>> arr(r,vector<char> (c));
queue<vector<int>> q;
for(int i=0;i<r;i++){
    for(int j=0;j<c;j++){
        cin>>arr[i][j];
        if(arr[i][j]=='R'){
        q.push({i,j,0});}
    }
}
int diff[9]={-1,-1,1,1,-1,0,1,0,-1};
while(!q.empty()){
    int s=q.size();
    while(s--){
        int ci=q.front()[0];
        int cj=q.front()[1];
        int cval=q.front()[2];
        q.pop();
for(int i=0;i<8;i++){
    int ni=ci+diff[i];
    int nj=cj+diff[i+1];
    if(ni>=0 && ni<r && nj>=0 && nj<c && arr[ni][nj]=='0'){
        q.push({ni,nj,cval+1});
arr[ni][nj]='1';}
if(arr[ni][nj]=='C'){
            cout<<++cval<<endl;
            return 0;
        }
    
}
    }
}
cout<<-1<<endl;
    return 0;
}
