//adding no by loop//
#include<stdio.h>
main()
{
    int i,n,sum=0;
    printf("enter how many term sum you need:");
    scanf("%d",&n);
    i=1;
    while(i<=n)
    {
        sum=sum+i;
        i=i+1;
    }
    printf("%d is sum of no",sum);
}
