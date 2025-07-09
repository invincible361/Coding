#include<stdio.h>
 int main()
 {
    int i,n;
    char name;
    printf("enter your name:");
    scanf("%c",&name);
    printf("enter no of times displayname:");
    scanf("%d",&n);
    i=1;
    while(i<=n)
    {
        printf("%c",name);
        i=i+1;
    }


}