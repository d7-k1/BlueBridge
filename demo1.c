#include<stdio.h> 
//周长和面积计算
int main(){
	float a,b,s,c;
	printf("请输入矩形的边a的边长\n");
	scanf("%f",&a);
	printf("请输入矩形的边b的边长\n");
	scanf("%f",&b);
	c=2*(a+b);
	s=a*b;
	printf("矩形周长是%f,面积是%f",c,s);
	
	
	return 0; 
}
