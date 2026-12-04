#include <stdio.h>
int main()
{
 /*   int a,b,count=0;
    scanf("%d",&a);  // written by me this code
    b==a;
    for(int i=0;i<=b;i++){
        if((a&1) == 1 ){
            count++;
        }
        a = a>>1;
    }printf("%d",count); */

    int n,count=0;
    scanf("%d",&n);
    while(n>0){
        count = count + (n&1);
        n = n>>1;
    }


}