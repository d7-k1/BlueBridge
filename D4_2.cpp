#include<bits/stdc++.h>
using namespace std;
const int N=105;
int n,m;
char mp[N][N];
bool canTo(int x,int y){
    return x>=1&&x<=n&&y>=1&&y<=m;
}
int search(int x,int y){
    int cnt =0;
    for(int i =-1;i<=1;i++){
        for(int j =-1;j<=1;j++){
            if(i!=0||j!=0){
                int dx =x+ i;
                int dy =y+ j;
                if(canTo(dx,dy)&&mp[dx][dy]=='*')cnt++;
            }
        }
    }
    return cnt;
}
int main(){
    ios::sync_with_stdio(false);
    cin>>n>>m;
    for(int i =1;i<=n;i++){
        for(int j =1;j<=m;j++){
            cin>>mp[i][j];
        }
    }
    for(int i =1;i<=n;i++){
        for(int j =1;j<=m;j++){
            if(mp[i][j]=='?'){
                int cnt =search(i,j);
                cout<<cnt;
            }
            else{
                cout<<"*";
            }
        }
        cout<<endl;
    }
    return 0;
}