#include<stdio.h>

int addition(int iNo1,int iNo2)
{
    int isum=0;
    isum=iNo1+iNo2;
    return isum;
}

int main()
{
    int iValue1=0;
    int iValue2=0;
    int iAns=0;

    printf("Enter Value1:\n",iValue1);
    scanf("%d",&iValue1);
    printf("Enter Value2:\n",iValue2);
    scanf("%d",&iValue2);

    iAns= addition( iValue1, iValue2);
    printf("Addition is:%d\n",iAns);

    return 0;
}
