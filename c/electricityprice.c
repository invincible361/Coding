// WAP to calculate price of electricity used in life//
#include<stdio.h>
void main(){
    int unit;
    float c;
    printf("enter value of power you consumed:");
    scanf("%d",&unit); 
    if(unit>=0 && unit<=50)
    {
    c=unit*1.2;
    printf("%f is the cost you need to pay",c);}
    else if (unit>=51&& unit<=100)
    {c=((unit-50)*2.25+(50*1.2));
    printf("%f is the cost you need to pay",c);}
    else if (unit>=101&&unit<=150)
    {c=(50*1.2)+(50*2.25)+((unit-100)*4.5);
    printf("%f is the cost you need to pay",c);}
    else if (unit>=101&&unit<=150)
    {c=((50*1.2)+(50*2.25)+((unit-150)*7.1)+50*4.5);
    printf("%f is the cost you need to pay",c);}
    else if(unit>150)
    {
        c=((50*1.2)+(50*2.25)+(50*4.5)+((unit-150)*7.1));
        printf("%f is the cost you need to pay",c);
        }
}