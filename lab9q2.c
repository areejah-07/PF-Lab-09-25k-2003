#include <stdio.h>

float disc(float *p)
   {
   float s=0;
   int i;
   for(i=0;i<5;i++)
      {
      if(*(p+i)<1000)
         *(p+i)-=*(p+i)*0.1;
      else if(*(p+i)<=5000)
         *(p+i)-=*(p+i)*0.15;
      else
         *(p+i)-=*(p+i)*0.25;
      s+=*(p+i);
      }
   return s;
   }

int main()
   {
   float pr[5],tot;
   int i;
   for(i=0;i<5;i++)
      {
      printf("Enter price %d: ",i+1);
      scanf("%f",&pr[i]);
      }
   tot=disc(pr);
   printf("Total after discount: %.2f",tot);
   }
