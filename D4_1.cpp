#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    string s;
    int cnt;
    getline(cin,s);
    for(int i =0;i<s.length();i++){
        if(s[i]!=' ')cnt++;
    }
    cout<<cnt<<endl;
    return 0;
}