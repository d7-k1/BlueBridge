#include<stdio.h>
#include<string.h>
int main()
{
    struct Student
    {
        int num;
        char name[20];
        char sex;

    };
    struct Student a;
    strcpy(a.name,"lpk");
    printf("姓名是%s\n",a.name);
    return 0;
}