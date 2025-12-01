#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    string st;
    cin>>st;
    for(int i=0;i<st.length();i++){
        if(st[i]>='a'&&st[i]<='z')st[i]+=('A'-'a');
    }
    cout<<st<<endl;
    return 0;
}