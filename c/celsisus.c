#include<stdio.h>
int main()
{
    float c,f;
    c=0,f=0;
    while(c!=(5.0/9.0)*(f-32.0))
   {
     f=f+1;
     c=c+1;
    }
printf("%f \n %f ",c,f);
}
