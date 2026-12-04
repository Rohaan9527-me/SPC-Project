#include <stdio.h>
int main(){

 /*   int twod[2][3]={{11,12,13},
                    {22,23,24}};

    printf("%d\n",twod[1][1]);

    for(int i=0;i<2;i++){   //no of rows
        for(int j=0;j<3;j++){   //no of coloumns

            printf("%d ",twod[i][j]);

        }


printf("\n");
    }

    */

    //from user input , how to create a 2d array

  /*  int td[10][10],r,c,i,j,sum=0,max,min;
    scanf("enter values %d %d",&r,&c);
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&td[i][j]);

        }
    }
    max=td[0][0],min=td[0][0];
printf("\n--------------------------\n");

     for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d ",td[i][j]);
            sum = sum + td[i][j];
            if(max<td[i][j]){
                max = td[i][j];
            }
            if(min>td[i][j]){
                min = td[i][j];
            }


        }
        printf("\n");
    }

    int td2[10][10],r2,c2;
    scanf("%d %d",&r2,&c2);

      for(i=0;i<r2;i++){
        for(j=0;j<c2;j++){
            scanf("%d",&td2[i][j]);
        }
    }
printf("\n--------------------------\n");
      for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d",td2[i][j]);
        }
    }
printf("\n--------------------------\n");
   int td3[10][10];
   for(i=0;i<11;i++){
    for(j=0;j<11;j++){
        td3[i][j] = td[i][j] + td2[i][j];
    }
   }
printf("\n--------------------------\n");
   for(i=0;i<11;i++){
    for(j=0;j<11;j++){
        printf("%d",td3[i][j]);
    }
   } */

   int td[10][10],r,c,i,j,trans[10][10];
    scanf("enter values %d %d",&r,&c);
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&td[i][j]);

        }
    }
    
printf("\n--------------------------\n");

     for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d ",td[i][j]);
        }
        printf("\n");
    }

    printf("\n--------------------------\n");

     for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            trans[j][i] = td[i][j];
        }
        printf("\n");
    }

printf("\n--------------------------\n");

     for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d ",trans[i][j]);
        }
        printf("\n");
    }


    
}