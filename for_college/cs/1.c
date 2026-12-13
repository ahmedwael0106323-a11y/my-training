#include <stdio.h>

int main() {
    int length = 25, width = 60, height;

    // Trap: single '=' assigns 50 to length instead of comparing (==)
    if (length = 50)
        height = 4;
    else
        height = 8;

    printf("Length = %d, Width = %d, Height = %d\n", length, width, height);
    return 0;
}



#include <stdio.h>

int main() {
    int a = 2 * 3 + 2 * (3 * 4 + 5 * 6);
    int b = 8 - 4 + (6 + 9 / (3 * 2));
    int c = 5 * (7 + 4 * (8 + 2)) / 6 * (9 + 3);

    printf("(a) = %d\n", a);
    printf("(b) = %d\n", b);
    printf("(c) = %d\n", c);
    return 0;
}



#include <stdio.h>

int main() {
    // Case 1: Pre-increment
    int i1 = 5;
    int x1 = ++i1;
    printf("Case 1 (++i): i = %d, x = %d\n", i1, x1);

    // Case 2: Post-increment
    int i2 = 5;
    int x2 = i2++;
    printf("Case 2 (i++): i = %d, x = %d\n", i2, x2);

    return 0;
}
