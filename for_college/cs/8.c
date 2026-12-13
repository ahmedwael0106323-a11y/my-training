// #include <stdio.h>

// int gcd(int a, int b) 
// {
//     while (b != 0) 
//     {
//         int temp = b;
//         b = a % b;
//         a = temp;
//     }
//     return a;
// }

// int main() 
// {
//     int a, b;
//     scanf("%d %d", &a, &b);
//     printf("GCD = %d\n", gcd(a, b));
//     return 0;s
// }


// #include <stdio.h>

// double toFahrenheit(double c) 
// {
//     return (c * 9.0 / 5.0) + 32.0;
// }

// int main() {
//     double c;
//     for (int i = 0; i < 3; i++) {
//         scanf("%lf", &c);
//         printf("%.2f\n", toFahrenheit(c));
//     }
//     return 0;
// }



// #include <stdio.h>

// void printTable(int n) 
// {
//     for (int i = 1; i <= 10; i++) 
//     {
//         printf("%d x %d = %d\n", n, i, n * i);
//     }
// }

// int main() 
// {
//     int n;
//     scanf("%d", &n);
//     printTable(n);
//     return 0;
// }



#include <stdio.h>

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