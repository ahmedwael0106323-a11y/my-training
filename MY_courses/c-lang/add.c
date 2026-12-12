#include <stdio.h>
#include <stdlib.h>

int main (void)
{
    // Allocate space for 3 integers
    int *x = malloc(3 * sizeof(int));
    
    if (x == NULL) {
        fprintf(stderr, "Memory allocation failed\n");
        return 1;
    }

    x[0] = 32;
    x[1] = 64;
    x[2] = 128;

    // Always free allocated memory
    free(x);
    
    return 0;
} 