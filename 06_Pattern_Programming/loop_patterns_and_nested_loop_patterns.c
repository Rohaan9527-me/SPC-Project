#include<stdio.h>
int main(){
 /*  int i,j,n=10;
    for(i=1;i<=n;i++){
        for(j=1;j<=n;j++){
            printf("*");
        }
        printf("\n");
    }
    return 0;*/ 

 /*   int i,j,n=5;
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++){
            printf("%d",i);
        }
        printf("\n");}*/

     /*   int i,j,n=5,count=0;
        for(i=1;i<=n;i++){  
            for(j=1;j<=i;j++){

                printf("%d ",++count);

            }
            printf("\n");
        }*/

        //pyramid pattern
      /*  int i,j,k,n=5;
        for(i=1;i<=n;i++){
            for(j=i;j<=n;j++){
                printf(" ");
        }for(j=1;j<=i;j++){
            printf("* ");
        }
        printf("\n");
     } */

        //hollow rectangle
     /*        int i,j,k,n=5;
        for(i=1;i<=n;i++){
            for(j=1;j<=n;j++){
               if(i==1 || j==1 || j==5 || i==5) {printf("* ");}else printf("  ");
        }printf("\n");
        }*/

    /*    int i,j,k,n=5;
        for(i=1;i<=n;i++){
            for(j=i;j<=n;j++){
                printf(" ");
        }for(j=1;j<=i;j++){
            printf("* ");
        }
        printf("\n");
     }*/

     //alphabet using the above pattern
     int i,j,k,n=5;
     
             for(i=1;i<=n;i++){
            for(j=1;j<=n;j++){
               if(i==3 || j==1  )
                {printf("* ");}
                else printf("  ");
        }printf("\n");
        }

        
     }

