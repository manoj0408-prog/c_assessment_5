
#include<stdio.h>
int main()
{
    int a, c, b,d,i, prime=1;
    printf("Enter the four digit Number : ");
    scanf("%d",&a);
    b=(a/10)%10;
    c=(a/100)%10;
    d=c*10+b;
    if(d<2)
    {
        printf("Not prime");
    }
    for(i=2;i<d;i++)
    {
    if(d%i==0)
    {
    prime=0;
    }
    }
    if(prime==1) 
    {
    printf("prime ");
    }
    else
    {
    printf("Not prime ");
    }
}