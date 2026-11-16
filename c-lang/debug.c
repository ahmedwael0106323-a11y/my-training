#include <stdio.h>
#include "cs50.h"   
int main(void)
{
   const int scores[3];
    for (int i = 0; i < 3; i++)
    {
        scores[i] = get_int("Score: ");

    }


  printf("average: %i\n", (scores[0] + scores[1] + scores[2]) / 3);

}