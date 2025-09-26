#include <stdio.h>
#define p printf
#define s scanf
#define f for

int main ()
{
    int i, j;
    f (int i = 1; i<= 3; i++)
    {
        f (int j = 1; j <= 2; j++)
        {
            p ("(%d, %d)\n", i, j);
        }


    }

    return 0;
}
