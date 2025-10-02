#include<stdio.h>

struct Demo
{
   int i;
   float j;
   int k;

    
    
    /* data */
};

int main()
{
  struct Demo obj;

  obj.i=11;
  obj.j=90.4f;
  obj.k=21;


    printf(" %d\n",obj.i);
    printf(" %lf\n",obj.j);
    printf(" %d\n",obj.k);
  
    return 0;
    

}
