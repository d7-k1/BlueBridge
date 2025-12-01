# include <stdio.h>
int main(){
    float mar[7];
    float mar1[7];
    float max;
    for (int i = 0; i < 7; i++)
    {
        printf("第%d个数是",i+1);
        scanf("%f5",&mar[i]);
    }
    for (int j = 0; j < 7; j++)
    {        
        mar1[j]=mar[6-j];1
        printf("新数组的第%d个数是%f\n",j+1,mar1[j]);
    }
    
    return 0;
}