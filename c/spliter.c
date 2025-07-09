#include<stdio.h>
int spli(int n )
{
    int t,d;
    while(n!=0)
    {
        t=n%10;// t=3%10=3
        n=n/10;// 3/10=0
        printf("%d \n",t);
    }// 
}   

  


main()
{
    int f;

    f=spli(3);
    printf("%d\n",f);
}