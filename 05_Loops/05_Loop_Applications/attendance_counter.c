#include <stdio.h>
int main()
{
    int days,attendance,count=0;
    scanf("%d",&days);
    for(int i=0;i<=days;i++){

        scanf("%d",&attendance);    
        if(attendance==1){
            
            count++;
        }


    }
   printf("%d",count);
    
}
//for calculating attendance days,days of attendance , then if pre=1,abs=0
 