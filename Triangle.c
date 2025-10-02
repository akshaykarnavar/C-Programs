#include<stdio.h>
double Triangle(float f1,float f2,float f3)
{
     double darea=0.0;
     darea=f1*f2*f3;
     return darea;
    
}
int main()
 {
   float fl=0, fb=0,fh=0 ,fArea=0;

   printf("Enter the l:\n");
   scanf("%f",&fl);
   printf("Enter the b:\n");
   scanf("%f",&fb);
   printf("Enter the h:\n");
   scanf("%f",&fh);

   fArea=Triangle(fl,fb,fh);
   printf("Area of Triangle:%f",fArea);

    return 0;

 }