#include <stdio.h>
int main()
{
    int x;
    int * p;
    x=55;
    p=&x;
    printf("%d",*p);
    return 0;
}