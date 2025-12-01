#include <stdio.h>
#include<string.h>
struct Date
{
int month;
int day;
int year;
};
struct Student
{
    int num;
    char name[20];
    char sex;
    struct Date birthday;
    
};


int main(){
struct Date;
struct Student Stu;
Stu.birthday.year= 2005;
Stu.birthday.month = 8;
Stu.birthday.day = 15;                           
printf("生日是%d年%d月%d日",Stu.birthday.year,Stu.birthday.month,Stu.birthday.day);
return 0;
}
