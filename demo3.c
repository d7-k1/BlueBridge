#include <stdio.h>
#define MAX 10
int main(){
    int s=1;
    for (int  i = 1; i < MAX; i++)
    {
       if(i%2!=0){
        s=s*i;
       }else{
        continue;
       }
    }
    printf("1到10所有的奇数乘积为%d",s);
    return 0;
}