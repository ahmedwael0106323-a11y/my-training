#include <stdio.h>

int main (void)
{
int a,b;

printf ("inter two numder ");
scanf ("%d, %d", &a,&b);
a = a+b;
b = a-b;
a = a-b;
printf ("a=%d\n" "b =%d\n" , a ,b);
return 0;
}