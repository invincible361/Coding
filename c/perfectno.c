#include<stdio.h>
int factorial(int n)
{
    int i,fac;
    fac=1;
    for(i=1;i<=n;i++)
    fac=fac*i;
    return fac;
}
int breaker(int b)//y=10
{
    int t,sum;
    sum=0;//
    while(b!=0)//y==  10!=0
    t=b%10;//t=1
    sum=factorial(t);

}
main()
{
    int y;
    scanf("%d",&y);
    breaker(y);
    return 0;
}