#include C<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    int x;
    cin>>x;
    int cnt =0;
    if(x%2)cnt++;
    if(x>4&&x<=12)cnt++;
    if(cnt ==2){
        cout<<"1 1 0 0"<<endl;
    }else if(cnt ==1){
        cout<<"0 1 1 0"<<endl;
    }else{
        cout<<"0 0 0 1"<<endl;
    }
    return 0;
}