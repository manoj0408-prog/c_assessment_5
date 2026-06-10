
#include <stdio.h>
int main()
{
    int a,n,b, prime=1,c=0;
    printf("Enter the number : ");
    scanf("%d",&a);
    for(n=a;a!=0;a=a/10)
    {
    b=a%10;
    prime=1;
    if(b<2)
    {
    prime=0;
    }
    for(n=2;n<b;n++)
    {
    if(b%n==0)
    {
    prime=0;
    }
    }
    if(prime==1)
    {
    c=c+1;
    }
    }
    printf("%d",c);
}