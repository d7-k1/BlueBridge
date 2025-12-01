#include <stdio.h>
int main(){
    float a,b,c;
    printf("请输入三角形的边a的边长\n");
    scanf("%f",&a);
    printf("请输入三角形的边b的边长\n");
    scanf("%f",&b);
    printf("请输入三角形的边c的边长\n");
    scanf("%f",&c);
    if(a + b > c && a + c > b && b + c > a){
        if(a==b&&b==c){
            printf("是等边三角形");
        }else if(a!=b&&a!=c&&b!=c){
            printf("不是等腰三角形");
        }else{
            printf("是等腰三角形");
        }
    }else{
        printf("不构成三角形");
    }
    return 0;
}
