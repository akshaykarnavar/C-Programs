#include<stdio.h>
int main()
{
   int ivalue =11;
   char cValue='m';

   int*iptr=&ivalue;
   char*cptr=&cValue;


printf("size of iptr: %lu /n ",sizeof(iptr));
printf("size of cptr: %lu /n ",sizeof(cptr));



    return 0;

}