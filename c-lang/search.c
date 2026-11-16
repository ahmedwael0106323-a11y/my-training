#include <stdio.h>
#include "cs50.h"
#include <string.h>
typedef struct
{
    string name;
    string number;
}
person;

int main(void)
{
    person name[6] =
     {
        {"ahmed", "123-4567"},
        {"mohamed", "987-6543"},
        {"BRIAN", "555-5555"},
        {"DAVID", "111-2222"},
        {"MARIO", "333-4444"},
        {"LUIS", "777-8888"}
    };
    
    string s = get_string ("name: ");
    
    for (int i= 0; i< 6; i++)
    {
        if (strcmp(name[i].name, s) == 0)
        {
            printf("found %s\n", name[i].number);
            return 0;
        }
        
    }
    
     printf("not found\n");
     return 1;
}