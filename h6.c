#include <stdio.h>
#include <string.h>
void summary(int marx[][20],int *sum,int r,int c);
void summary(int marx[][20],int *sum,int r,int c){
    *sum = 0;
        for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            *sum+=marx[i][j];
        }
        
    }
    return;
}
int main(){
    int c;
    int r;
    int sum = 0 ;
    printf("请输入行数r\n");  
    scanf("%d", &r);
    printf("请输入列数c\n");  
    scanf("%d", &c);
    int marx[r][20];
    memset(marx, 0, sizeof(int) * r * 20); 
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("请输入二维数组第%d行,%d列的元素\n",i+1,j+1);
            scanf("%d",&marx[i][j]);
        }
        
    }
    summary(marx,&sum,r,c);
    printf("数组和为%d",sum);
    return 0;
}
