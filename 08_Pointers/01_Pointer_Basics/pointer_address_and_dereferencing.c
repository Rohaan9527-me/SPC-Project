#include<stdio.h>
int main(){
    int a=80;
    int *b=&a;
    printf("%d\n",&a);
    printf("%d\n",a);
    printf("%d\n",b);
    printf("%d\n",*b);
    a=84;
    printf("%d",*b);
}
