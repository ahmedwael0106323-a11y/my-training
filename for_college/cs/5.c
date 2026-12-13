// #include <stdio.h>

// int main() 
// {
//     int x = 10;

//     // 1. while (Pre-test): checks condition first -> executes 0 times if false
//     while (x < 5) {
//         printf("Won't print\n");
//     }

//     // 2. for (Pre-test, counter-controlled): best when iterations count is known -> min 0 times
//     for (int i = 10; i < 5; i++) {
//         printf("Won't print\n");
//     }

//     // 3. do-while (Post-test): executes body FIRST, checks condition AFTER -> min 1 time!
//     do {
//         printf("Executed at least once!\n");
//         }
//     while (x < 5);

//     return 0;
// }


// #include <stdio.h>

// int main() 
// {
//     int i = 0;
//     while (i < 5) 
//     {
//         if (i == 3) 
//         {   
//              i++;      // FIX: Increment BEFORE continue to avoid infinite loop!
//             continue;
//         }
//         printf("%d ", i);
//         i++;
//     }
//     printf("\n");
//     return 0;
// }



#include <stdio.h>

int main() 
{
    int num, sum = 0;

    while (1) {
        printf("enter a num : " , num);
        scanf("%d", &num);
        break;
        if (num == 0)
            break; // Exit infinite loop when sentinel 0 is entered
        sum += num;
    }

    printf("Total sum = %d\n", sum);
    return 0;
}