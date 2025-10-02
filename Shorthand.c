#include<stdio.h>
int main()
{
    int i=10;
    int j=10;

    int iAns=0, jAns=0;

    iAns=i++;
    jAns=++j;

    printf("value of iAns:%d",i); //11

    printf("value of iAns:%d",iAns);//10
    printf("value of jAns:%d",j);//11
    printf("value of jAns:%d",jAns);//11






    return 0;
}