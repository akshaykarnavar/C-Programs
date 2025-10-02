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
  struct Demo *p=&obj;
  
  p->i=11;
  p->j=90.4f;
  p->k=21;



    printf(" %d\n",p->i);
    printf(" %lf\n",p->j);
    printf(" %d\n",p->k);
  
    return 0;
    

}
