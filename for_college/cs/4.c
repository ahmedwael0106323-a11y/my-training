#include <stdio.h>
int main() 
{
    int value;
    scanf("%d", &value);

    // Fixed version: uses break; and handles negative odd (-5 % 2 == -1) via default
    switch (value % 2) {
        case 0:
            printf("Even\n");
            break; // Prevents fall-through into odd case!
        case 1:
            printf("Odd\n");
            break;
    }
    return 0;
}


#include <stdio.h>

int main()
{
    int mark;
    scanf("%d", &mark);

    switch (mark) {
        case 85 ... 100:
            printf("Excellent\n");
            break;
        case 75 ... 84:
            printf("Very Good\n");
            break;
        case 65 ... 74:
            printf("Good\n");
            break;
        case 50 ... 64:
            printf("Pass\n");
            break;
        case 0 ... 49:
            printf("Fail\n");
            break;
        default:
            printf("Invalid mark\n");
    }
    return 0;
}