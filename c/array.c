#include<stdio.h>
main()
{
    int a[100],n,i,max,sum,avg;
    printf("enter no of values you want to add::");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("enter value array a[%d]::",i);
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++)
    {
        printf("values in array are: %d\n",a[i]);
    }
    max=a[0];
    for(i=1;i<n;i++)
    {
        if (a[i]>max)
        {
            max=a[i];
        }
    
    }
printf("maximum value of array :%d",max);
    sum=0;
    {
        for(i=0;i<n;i++)
        sum=sum+a[i];   
    }
    avg=sum/n;
    printf("\naverage of array is %d",avg);


}