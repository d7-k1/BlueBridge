#include <stdio.h>
int main(){
    int c;
    int r;
    printf("请输入列数r\n");
    scanf("%d",&r);
    printf("请输入行数c\n");
    scanf("%d",&c);
    int marx[r][c];
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("请输入二维数组第%d行,%d列的元素\n",i+1,j+1);
            scanf("%d",&marx[i][j]);
        }
        
    }
    int max = marx[0][0];

    for (int m = 0; m < r; m++)
    {
        for (int n = 0; n < c; n++)
        {
            if (marx[m][n]>max)
            {
                max = marx[m][n];
            }
            
        }
        
    }
    printf("数组最大值为%d",max);

    return 0;
}