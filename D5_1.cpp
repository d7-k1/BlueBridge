#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    unordered_map<string,int>mp =
    {
        {"Jan",1},
        {"Feb",2},
        {"Mar",3},
        {"Apr",4},
        {"May",5},
        {"Jun",6},
        {"Jul",7},
        {"Aug",8},
        {"Sep",9},
        {"Oct",10},
        {"Nov",11},
        {"Dec",12}
    };
    string s;
    cin>>s;
    string m =s.substr(0,3);
    string d =s.substr(3,2);
    cout<<mp[m]<<" "<<stoi(d)<<endl;
    return 0;
}