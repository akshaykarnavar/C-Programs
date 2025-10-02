#include<stdio.h>
int main()
{
    int ino1=10;
    const int ino2=20;

//Below lines get error 11 and 12

    ino1++; //ino1=ino1+1
    ino2++;//ino2 =ino2+1
    ino2=30;





    return 0;
}