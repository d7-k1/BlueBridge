#include <stdio.h>
#include <string.h>

typedef struct Student
{
    int id;
    char name[20];
    float score;
} Student, *Studentp;  // 正确的定义方式

int main() {
    // 使用Student定义结构体变量
    Student stu;
    stu.id = 1001;
    strcpy(stu.name, "张三");
    stu.score = 95.5;
    
    // 使用Studentp定义结构体指针
    Studentp p;  // 等价于 struct Student* p;
    p = &stu;    // 指针指向结构体变量
    
    // 通过指针访问成员
    printf("学号：%d\n", p->id);
    printf("姓名：%s\n", p->name);
    printf("成绩：%.1f\n", p->score);
    
    return 0;
}
