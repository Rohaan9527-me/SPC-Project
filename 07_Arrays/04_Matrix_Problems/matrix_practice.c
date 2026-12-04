#include <stdio.h>
int main(){

/*// 2 matrices are identical

    int a[10][10],b[10][10],r,c,i,j,flag=0;
    scanf("%d %d",&r,&c);

    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&a[i][j]);
        }
    }

    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&b[i][j]);
        }
    }

    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            if(a[i][j] != b[i][j]){
                flag = 1;
                break;
            }
        }
    }

    if(flag = 0){
        printf("Matrices are identical");
    }else printf("matices are not identical");*/

   /* //Matrice is sparse or not 

    int first[10][10],r,c,i,j,count=0;
    scanf("%d %d",&r,&c);

    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&first[i][j]);
            if(first[i][j] == 0 ){
                count++;
            }
        }
    }

    printf("Zero Elements = %d\n",count);
    printf("Total Elements = %d\n",r*c);
    if(count > (r*c)/2){
        printf("Sparse Matrix");
    }else printf("Not a Sparse Matrix");*/


    /*//Sum of diagonals of matrix 
    int a[10][10],n,i,j,primary=0,secondary=0,total=0;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&a[i][j]);

        }
    }
     
    for(i=0;i<n;i++){
        primary = primary + a[i][i];
        secondary = secondary + a[i][n-1-i];
    }

    total = primary + secondary ;

    if(n%2 != 0){
        total = total - a[n/2][n/2];

    }

    printf("Primary Diagonal Sum = %d\n",primary);
    printf("Secondary Diagonal Sum = %d\n",secondary);
    printf("Total Diagonal sum = %d",total);*/

    




    return 0;




}