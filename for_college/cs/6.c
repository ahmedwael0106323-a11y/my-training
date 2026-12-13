// #include <stdio.h>

// int main() 
// {
//     int num, sum = 0 , count = 0;

//     do 
//     {
//         scanf("%d", &num);
//         if (num > 0) 
//         {
//             sum += num;
//             count++;
//         }
//     } while (num >= 0);

//     if (count > 0)
//     {
//         int t = sum / count;
    
//         printf("Average = %d " , t );
//     }    
//     else
//     {
//         printf("No positive numbers entered.\n");
//     }    
//     return 0;
// }


#include <stdio.h>

long long factorial(int n) 
{
    long long fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

int main() 
{
    int n;
    scanf("%d", &n);
    printf("Factorial = %lld\n", factorial(n));
    return 0;
}