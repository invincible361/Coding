#include<stdio.h>
main()
{
    int p,t,ndays;
    p=23,t=1,ndays=1;
    while(t!=p)
    {
        p=p+23;//everydays police increase in constant days
        ndays=ndays+1;//days increase everyday by 1 
        t=t+ndays;// t=1  1+1=2    ndays =1         ndays=2    t=1+2=3
    }
    printf("%d is no of days \n %d is distancwe",ndays,t);
}