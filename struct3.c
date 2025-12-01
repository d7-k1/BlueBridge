#include <stdio.h>
#include <string.h>  // 用于字符串赋值（strcpy）

// 1. 定义“学生”结构体类型（模板）
struct Student {
    char name[20];  // 姓名（字符串）
    int age;        // 年龄（整数）
    float score;    // 成绩（小数）
};

int main() {
    // 2. 基于struct Student类型，定义3个变量（实例）
    struct Student stu1;       // 单个学生
    struct Student stu2, stu3; // 两个学生
    struct Student class[50];  // 学生数组（50个学生）

    // 给stu1赋值（结构体成员用“.”访问）
    strcpy(stu1.name, "张三");  // 字符串不能直接用=赋值，需用strcpy
    stu1.age = 18;
    stu1.score = 95.5;

    // 打印stu1的信息
    printf("姓名：%s，年龄：%d，成绩：%.1f\n", 
           stu1.name, stu1.age, stu1.score);

    return 0;
}