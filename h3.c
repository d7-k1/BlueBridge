# include <stdio.h>
void count(int a[],int* beyond,int* below,int lenth);
int main(){
    int mar[6];
    int yond = 0;
    int low = 0;
    int lenth =  sizeof(mar)/sizeof(mar[0]);
    for (int i = 0; i < lenth; i++)
    {
        mar[i]=i-3;
        printf("数组的第%d个元素为%d\n",i+1,mar[i]);
    }
    count(mar,&yond,&low,lenth);
    printf("共有%d个元素为正数;%d个元素为负数",yond,low);
    return 0;
}
void count(int a[],int* beyond,int* below,int lenth){
    for (int i = 0; i < lenth; i++)
    {
        
        if (a[i]>0)
        {
            (*beyond)++;
        }else if(a[i]<0){
            (*below)++;
        }
        
    }
    
}