#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    double x;
    cin>>x;
    double y =0;
    int cnt= 0;
   double z =2;
    cout<<"1"<<endl;
    while(y<x){
        y+=z;
        cnt++;
        z*=0.98;
    }
    cout<<cnt<<endl;
    return 0;
}