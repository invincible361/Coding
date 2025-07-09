#include<stdio.h>
main()
{
    int n,a,b,c;
    printf("enter values till you need to see series:");
    scanf("%d",&n);
    a=0;
    b=1;
    while(a<=n)//0<=4
    {
        c=a+b;
        a=b;
        b=c;
        printf("%d",c);
    }
    
    
}

