# include <stdio.h>
struct date{
    int month;
    int day;
    int year;
};

int main()
{
struct date date1 = {.month = 7 , .day = 9};
struct date date1;
date1 = (struct date){3,4,43534};
printf("date1.day = %d,date1.year = %d",date1.day,date1.year);
return 0;
}