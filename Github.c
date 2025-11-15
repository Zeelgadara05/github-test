#include<stdio.h>
void main()
{
    int a,b,t;
    printf("Enter first number:");
    scanf("%d",&a);
    printf("Enter second number:");
    scanf("%d",&b);

    printf("a=%d",a);
    printf("\nb=%d",b);

    t=a;
    a=b;
    b=t;
    printf("\nAfter Swaping both the number");
    printf("\na=%d",a);
    printf("\nb=%d",b);
}
