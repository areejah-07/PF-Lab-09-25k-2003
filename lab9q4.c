#include <stdio.h>
void avg(float t[][7],int d)
   {   int i,j;
   float s,a,h,l;
   for(i=0;i<d;i++)
      {
      s=0;
      h=t[i][0];
      l=t[i][0];
      for(j=0;j<7;j++)
         {s+=t[i][j];
         if(t[i][j]>h)
            h=t[i][j];
         if(t[i][j]<l)
            l=t[i][j];   }
      a=s/7;
      printf("\nCity %d -> Avg: %f High: %f Low: %f",i+1,a,h,l);
      }
   }
int main()
   {
   float t[3][7];
   int i,j;
   for(i=0;i<3;i++)
      {
      printf("City %d\n",i+1);
      for(j=0;j<7;j++)
         {
         printf("Day %d temp: ",j+1);
         scanf("%f",&t[i][j]);
         }
      }
   avg(t,3); }
