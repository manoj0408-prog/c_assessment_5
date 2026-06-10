
#include <stdio.h>
int main()
{
    int a,b;
    printf("Enter the Number : ");
    scanf("%d",&a);
    if(a<0)
    {
    printf("Not prime");
    return 0;
    }
    for(b=2;b<a;b++)
    {
    if(a%b==0)
    {
    printf("Not Prime");
    return 0;
    }
    }
    printf("prime");

}