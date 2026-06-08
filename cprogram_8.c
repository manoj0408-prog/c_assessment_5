#include <stdio.h>
int main()
{
    int i, a, b;

    for(i = 10; i <= 99; i += 2)
    {
        a = i / 10;
        b = i % 10;

        if(a + b == 6)
        {
            printf("%d\n", i);
        }
    }
    return 0;
}