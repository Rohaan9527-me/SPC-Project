#include <stdio.h>
int main()
{
    int a=10;
    //a=a+2;
    a+=2;  //(only when its one variable not if two or more)
    printf("%d\n",a);
    int b=20;
    int d=(a>b)? a:b;
    printf("%d\n",d);
    printf("%f\n",(float)a);
    int *f=&a;
    printf("%d\n",&a);
    printf("%d\n",f);
    printf("%d\n",*f);




}