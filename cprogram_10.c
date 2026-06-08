#include <stdio.h>
int main()
{
    int i, sum = 0;
    for(i = 71; i <= 79; i += 2)
    {
        sum = sum + i;
    }
    printf("Sum = %d", sum);
    return 0;
}