#include <stdio.h>

int main (void)
{
    int a,b,c,max;
printf("inter three num ");
scanf("%d %d %d" , &a, &b, &c);
max = a*(a>b && a>c) + b* (b>a && b>c) + c*(c>a && c>b);
printf("maximum = %d\n", max);
return 0;

}