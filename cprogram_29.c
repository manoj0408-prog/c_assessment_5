
#include <stdio.h>
int main()
{
    int a, b,c, d, e, f, g, h, i, j;
    printf("Enter the number 1 :");
    scanf("%d",&a);
    printf("Enter the number 2 :");
    scanf("%d",&b);
    printf("Enter the number 3 :");
    scanf("%d",&h);
    if(a>b)
    {
    c=a;
    d=b;
    }
    else
    {
    c=b;
    d=a;
    }
    for(f=c;d!=0;)
    {
    e=c%d;
    c=d;
    d=e;
    }
    g=(a*b)/c;
    if(h>g)
    {
    i=h;
    j=g;
    }
    else
    {
    i=g;
    j=h;
    }
    for(f=i;j!=0;)
    {
    e=i%j;
    i=j;
    j=e;
    }
    printf("%d",(g*h)/i);
}