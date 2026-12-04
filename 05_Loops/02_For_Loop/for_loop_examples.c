#include <stdio.h>
int main()
{
   // for(int i=1;i<=10;i++){
     //   printf("%d\n",i);
    //}

   // for(int i = 10; i>=1;i-- ){
     //   printf("%d\n",i);
    //}

   // int i=1;
    //for(;;){
      //  if(i<=10){
        //    printf("%d\n",i);
          //  i++;
        //}
    //}
       

    int i,j;
    for(i=1,j=10; i<=10,j>=1;i++,j--){
        printf("%d %d",i,j);
    }
}