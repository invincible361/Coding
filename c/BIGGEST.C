#include<stdio.h>
int  main()
{
    int a,b,c;
    printf("enter 3 values:");
    scanf("%d %d %d",&a,&b,&c);
    if(a>c) //a=30 b20 c=10      10
    {
        if(a>b)//a30>b10
        {
        printf("a is greatest:%d",a);
        }
        else
        {
            printf("b is greatest:%d",b);

        }
    }
    else
    {
    if(c>b)//a30 b3 c=40 
    printf("c is greatest:%d",c);
    else
    printf("b is gretest:%d",b);
    }
        
        
}
