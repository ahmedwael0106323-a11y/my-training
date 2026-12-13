#include <stdio.h>

int main() {
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    // Relational expressions return 1 (true) or 0 (false) in C
    int maxAB = a * (a >= b) + b * (b > a);
    int maxABC = maxAB * (maxAB >= c) + c * (c > maxAB);

    printf("Max = %d\n", maxABC);
    return 0;
}



#include <stdio.h>

int main() {
    for (int num = 2; num <= 50; num++) {
        int isPrime = 1;
        for (int i = 2; i * i <= num; i++) {
            if (num % i == 0) {
                isPrime = 0;
                break;
            }
        }
        if (isPrime)
            printf("%d ", num);
    }
    printf("\n");
    return 0;
}



#include <stdio.h>

int countDigits(int n) {
    int count = 0;
    do {
        count++;
        n /= 10; // Remove rightmost digit
    } while (n > 0);
    return count;
}

