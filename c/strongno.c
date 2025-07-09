#include<stdio.h>
int facto(int n) //n=3
{
    int i,fac;
    fac=1;
    for(i=1;i<=n;i=i+1)//i=1    1<=3     i=2
    fac=fac*i;//fac=1*1      
    return fac;
}


int spli(int n )
{
    int t,d,f;
    f=0;
    while(n!=0)
    {
        t=n%10;// t=3%10=3
        n=n/10;// 3/10=0
        f=facto(t)+f;
    }
return f;
}   

main()
{
    int s,i,t;

    printf("enter no you want to see factorial of its each digit:");
    scanf("%d",&i);
    t=i;
    s=spli(i);
    if(s==t)
    printf("it is perfect no. %d ",i);
    else
    printf("it is not perfect no. %d",i);
    
    

    

}