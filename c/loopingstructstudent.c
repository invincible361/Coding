#include<stdio.h>
struct student
{
    int roll[10];
    char name[50];
    char address[100];
};
main()
{
    struct student s1;
    scanf("%d",&s1.roll);
    scanf("%s",&s1.name);
    scanf("%s",&s1.address);
    fflush(stdin);
    printf("your roll no is::%d\n",s1.roll);
    printf("your name is ::%s\n",s1.name);
    printf("your address is::%s\n",s1.address);
    
}