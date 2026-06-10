
#include<stdio.h>
int main()
{
    int a, b=0, d,c,i, prime=1;
    printf("Enter the Number : ");
    scanf("%d",&a);
    c=a;
    for( ;c!=0;c=c/10)
    {
     b=b+(c%10);
    }
    if(a<2)
    {
        printf("Not prime");
    }
    for(i=2;i<a;i++)
    {
    if(a%i==0)
    {
    prime=0;
    }
    }
    if(prime==1) 
    {
    printf(" %d is prime Number",a);
    }
    else{
    printf("%d is Not prime Number",a);
    }
    if(b==14) 
    {
    printf("& sum of digits is 14");
    }
    else
    {
    printf(" but sum of digits is not 14");
    }
}