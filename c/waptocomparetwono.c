//wap to compare 2 no..//
#include<stdio.h>
main(){
    int a,b;
    printf("enter value of a and b :");
    scanf("%d%d",&a,&b);
    if(a>b)
    printf("%d is greater than %d",a,b);
    else if(a<b)
    printf("%d is greater than %d",b,a);
   else if(a=b)
    printf("%d is equal %d",a,b);
}