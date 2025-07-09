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
    i=1;
    while(i<=150)
    {
        t=i;//t=i=1;
        s=spli(i);//s=spli(1)
        //i=i+1        i=2
        if(s==t)// 1==1
        printf("it is perfect no. %d \n",i);
        else
        printf("it is not perfect no. %d\n",i);
        i=i+1;
    }
    
    

    

}