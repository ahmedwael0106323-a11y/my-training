// #include <stdio.h>

// int power(int base, int exp) 
// {
//     int result = 1;
//     for (int i = 0; i < exp; i++) {
//         result *= base;
//     }
//     return result;
// }

// int main() 
// {
//     int base, exp;
//     scanf("%d %d", &base, &exp);
//     printf("%d\n", power(base, exp));
//     return 0;
// }



#include <stdio.h>

int isPrime(int n) 
{
    if (n < 2)
        return 0; // 0, 1, and negatives are NOT prime

    for (int i = 2; i * i <= n; i++) 
    {
        if (n % i == 0)
            return 0; // Found a divisor -> not prime
    }
    return 1; // No divisors found -> prime
}

int main() 
{
    int n;
    scanf("%d", &n);
    if (isPrime(n))
        printf("Prime\n");
    else
        printf("Not Prime\n");
    return 0;
}


void swap(int *a, int *b) 
{
    int temp = *a; // Dereference pointer a to get value of x
    *a = *b;       // Write value of y into x's memory address
    *b = temp;     // Write original x into y's memory address
}

int main() 
{
    int x = 5, y = 9;
    swap(&x, &y); // Pass memory addresses using &
    printf("After swap: x = %d, y = %d\n", x, y);
    return 0;
}