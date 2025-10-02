#include<stdio.h>
int main()
{
  int Aarr[5]={10,20,30,40,50};

printf("size of arr %lu/n",sizeof(Aarr));
printf(" arr %lu/n",Aarr);
printf("&arr %lu/n",&Aarr);

printf(" arr+1 %lu/n",Aarr+1);
printf(" (&arr)+1 %lu/n",(&Aarr)+1);



    return 0;

}