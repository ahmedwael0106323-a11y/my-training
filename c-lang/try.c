#include <stdio.h>
void wow(int n);
int main(void)
{
    wow(3);

}
void wow(int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("wow\n");
    }
}