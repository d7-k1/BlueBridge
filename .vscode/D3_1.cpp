#include<bits/stdc++.h>
using namespace std;
const int N =105;
int a[N];
int main(){
    ios::sync_with_stdio(false);
    int n;
    
    cin>>n;
    for(int i =1;i<=n;i++){
        cin>>a[i];
    }
    for(int i =1;i<=n;i++){
        int cnt=0;
        for(int j =1;j<=i;j++){
            if(a[j]<a[i])cnt++;
        }
        cout<<cnt;
        if(i<n)cout<<" ";
    }
    return 0;
}
//感悟1：先背过C的一堆头文件
//感悟2：最后一个输出后不能有空格
//感悟3：常量和数组写到全局