// #include <stdio.h>
// int main() 
// {
//     int n;
//     scanf("%d", &n);

//     printf("%s\n", (n % 2 == 0) ? "Even" : "Odd");
//     return 0;
// }


// #include <stdio.h>
// int main() 
// {
// int year;
// scanf("%d", &year);

//     ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0))
//         ? printf("Leap Year\n")
//         : printf("Not a Leap Year\n");

//     return 0;
// }


#include <stdio.h>

int main()
{
    int a;
    char op;
    int b;
    scanf("%d %c %d", &a, &op, &b);

    if (op == '+')
        printf("%d\n", a + b);
    else if (op == '-')
        printf("%d\n", a - b);
    else if (op == '*')
        printf("%d\n", a * b);
    else if (op == '/') {
        if (b == 0)
            printf("Error: Division by zero!\n");
        else
            printf("%.2f\n", (double)a / b);
    } else if (op == '%') {
        if (b == 0)
            printf("Error: Modulo by zero!\n");
        else
            printf("%d\n", a % b);
    } else {
        printf("Invalid operator\n");
    }

    return 0;
}