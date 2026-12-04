#include <stdio.h>
int changevalue(int *x){
    *x=121;
}//pass bt reference if instead of ptr or * of x is used then only the value of x will be changed , if wriiten normally i.e without writing * and & then the value wont change 
int main(){
    int x=35;
    printf("%d",x);
    changevalue(&x);
    printf("%d",x);
}