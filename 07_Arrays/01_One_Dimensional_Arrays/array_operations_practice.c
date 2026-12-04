#include <stdio.h>
int main(){
    /*int myarray[5];
    int myarray1[]={1,6,5,9,8};
    printf("%d\n",myarray1[3]);
    myarray1[3]=12;
    printf("%d\n",myarray1[3]);

    for(int i=0;i<5;i++){
        printf("%d ",myarray1[i]);
    }

    printf("\n%d\n",sizeof(myarray1[0]));
    printf("%d\n",sizeof(myarray1));

    int length = sizeof(myarray1)/sizeof(myarray1[0]);
    printf("%d\n",length);*/

   /* 
   int myarray2[n];
   int n,input;
    scanf("%d",&n);
    
    
    for(int i=0;i<n;i++){
        scanf("%d",&input);
        myarray2[i] = input ;

    }
    for(int j = 0;j<n;j++){
    printf("%d",myarray2[j]);
}*/
 /*  int array[5];
    int a,i;
    for(i=0 ; i<5 ; i++){
        printf("enter : ");
        scanf("%d",&a);
        array[i]=a;
        
    }
    for(int j=0 ; j<5;j++){
        printf("%d",array[j]);
    }*/
/*int myarray2[100];
   int n,input,sum,max=0;
    scanf("%d",&n);
    
    for(int i=0;i<n;i++){
        scanf("%d",&input);
        myarray2[i] = input ;

    }
    int min = myarray2[0];
    for(int j = 0;j<n;j++){
    printf("%d ",myarray2[j]);
    sum = sum + myarray2[j];
    if(max<myarray2[j]){
        max = myarray2[j];
    }
    if(min > myarray2[j]){
        min = myarray2[j];
    }


}

printf("%d %d %d",sum,max,min);*/

/*int myarray[100],n,i,newele,posi;
scanf("%d",n);
for(i=0;i<n;i++){
    scanf("%d",&myarray[i]);
}

scanf("%d %d",&newele,&posi);
for(int j=n;j>=posi;j--){
    myarray[j]=myarray[j-1];
}

myarray[2] = newele;

for(i=0;i<=n;i++){
    printf("%d ",myarray[i]);
}


return 0;*/

/*int temp,i;
int a[] = {31,3,5,67,28,7};
int length = sizeof(a)/sizeof(a[0]);

for(int i=0;i<length;i++){
    if(a[i]>a[i+1]){
        temp = a[i];
        a[i] = a[i+1];
        a[i+1] = temp;
    }
}
for(i=0;i<length;i++){
    printf("%d ",a[i]);
}*/

/*int temp,i;
int a[] = {31,3,5,67,28,7};
int length = sizeof(a)/sizeof(a[0]);


for(i=0;i<length;i++){
    for(int j=0;j<length;j++){
        if(a[i]<a[j]){ //< gives ascending and > give descending
            temp = a[i];
            a[i] = a[j];
            a[j] = temp;

        }
    }
}
for(i=0;i<length;i++){
    printf("%d ",a[i]);
}*/

/*int n,temp;
    scanf("%d",&n);
    char myarray[n];
    for(int i=0;i<n;i++){
        scanf(" %c ",&myarray[i]);   //char ko lene keliye space ki requirement hoti hai isliye " " dala
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(myarray[i]>myarray[j]){
                temp = myarray[i];
                myarray[i]=myarray[j];
                myarray[j]=temp;
            }
        }
    }
    for(int i=0;i<n;i++){
        printf("%c",myarray[i]);  //%d se ascii value print hongi
    }*/

    int n,temp;
    scanf("%d",&n);
    char myarray[n];
    for(int i=0;i<n;i++){
        scanf("scan array %c ",&myarray[i]);  
    }
    int max=myarray[0],min=myarray[0],count=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(myarray[i]>myarray[j]){
                temp = myarray[i];
                myarray[i]=myarray[j];
                myarray[j]=temp;
            }

            
        }
        if(max<myarray[i]){
                max = myarray[i];
            }
        
        if(min>myarray[i]){
            min = myarray[i];
        }

        if(myarray[i] == 'a' || 'e' || 'i' || 'o' || 'u' || 'A' || 'E' || 'I' || 'O' || 'U'){
            printf("%c",myarray[i]);
            count++;
        }
    }
    for(int i=0;i<n;i++){
        printf("%c",myarray[i]);  
    }
     
    printf("%d %d %d",max,min,count);

    
}