#include<stdio.h>
int main ()
{
    char div='\0';
    int age=0;

    printf("enter your division: \n");
    scanf("%c",&div);

    printf("enter your age:");
    scanf("%d",&age);
    
    printf("your Division is:%c \n",div );
    printf("your Age is: %d \n",age);

    return 0;

}