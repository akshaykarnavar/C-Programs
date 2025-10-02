#include<stdio.h>

struct Demo
{
int i;
float f;
};

struct Hello
{
    int no;
    float marks;
    struct Demo dobj;   //Nested
};

int main()
{

    printf("size of  hello structer is %lu\n",sizeof(struct Hello));
    return 0;
    

}