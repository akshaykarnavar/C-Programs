#include<stdio.h>
int Addition(int iNo1,int iNo2)
{
    int isum=0;
    isum=iNo1+iNo2;
    return isum;
}
int main()
{
    int ivalue1=0;int ivalue2=0;int iAns=0;

    printf("Enter ivalue1:\n");
    scanf("%d",&ivalue1);

    printf("Enter ivalue2:\n");
    scanf("%d",&ivalue2);

    iAns=Addition(ivalue1,ivalue2);
    printf("Addition is:%d",iAns);
    return 0;

}
