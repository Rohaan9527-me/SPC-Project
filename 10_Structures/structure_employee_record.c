#include <stdio.h>
struct employ{
    char empname[100];
    int empid;
    int empsal;
};

int main(){
    struct employ e1;
    printf("name ");
    scanf("%[^\n]",e1.empname);
    printf("salary ");
    scanf("%d",&e1.empsal);
    printf("ID :");
    scanf("%d",&e1.empid);
    printf("name is %s ,id is %d and salary is %d",e1.empname,e1.empid,e1.empsal);
}
