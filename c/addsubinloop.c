//adding no by loop//
#include<stdio.h>
main()
{
    int n,i;
    float sum=0;
    printf("enter how many term sum you need:");
    scanf("%d",&n);
    i=1;// initial value of i=1
    while(i<=n)//conditioning
    {
        
        if (i%2==0)
        {sum=sum-(float)1/i;}
        else 
        {sum=sum+(float)1/i;}//0=0+1    1=1+1/2   
        i=i+1;// 1,2,3,4,5......
    }
    printf("%f is sum of no.",sum);
}

P