// #include <stdio.h>

// int main() {
//     int a, b;
//     scanf("%d %d", &a, &b); // Example: 10 25

//     a = a + b; // a = 35
//     b = a - b; // b = 35 - 25 = 10 (original a)
//     a = a - b; // a = 35 - 10 = 25 (original b)

//     printf("After swap: a = %d, b = %d\n", a, b);
//     return 0;
// }


#include <stdio.h>

int main() {
    int  a = 5 , b = 9; // a = 0101, b = 1001

    a = a ^ b; // 0101 ^ 1001 = 1100 (12)
    b = a ^ b; // 1100 ^ 1001 = 0101 (5)
    a = a ^ b; // 1100 ^ 0101 = 1001 (9)

    printf("a = %d, b = %d\n", a, b);
    return 0;
}


#include <stdio.h>

int main() {
    float f;
    double d;
    long long ll = 1234567890123LL;
    unsigned long long ull = 9876543210123ULL;

    // In scanf: %f is strictly for float, %lf is strictly for double
    scanf("%f %lf", &f, &d);

    // In printf: both %f and %lf work for float & double (default argument promotion)
    printf("float: %f, double: %lf\n", f, d);
    printf("long long: %lld, unsigned long long: %llu\n", ll, ull);

    // sizeof returns size_t -> use %zu
    printf("Size of int: %zu bytes, double: %zu bytes\n", sizeof(int), sizeof(double));
    return 0;
}
