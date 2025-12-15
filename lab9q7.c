#include <stdio.h>

void report_compact(float *v,int n)
   {
   int i;
   for(i=0;i<n;i++)
      {
      float s=0,avg;
      int j;
      for(j=0;j<7;j++)
         s+=*(v+i*7+j);
      avg=s/7;
      if(avg>=18)
         printf("Vehicle %d: Efficient %.1f\n",i+1,avg);
      else if(avg>=12)
         printf("Vehicle %d: Moderate %.1f\n",i+1,avg);
      else
         printf("Vehicle %d: Poor %.1f\n",i+1,avg);
      }
   }

void report_detailed(float *v,int n)
   {
   int i,j;
   for(i=0;i<n;i++)
      {
      printf("\nVehicle %d daily mileage: ",i+1);
      float s=0,avg;
      for(j=0;j<7;j++)
         {
         printf("%.1f ",*(v+i*7+j));
         s+=*(v+i*7+j);
         }
      avg=s/7;
      if(avg>=18)
         printf("-> Efficient (Avg: %.1f)",avg);
      else if(avg>=12)
         printf("-> Moderate (Avg: %.1f)",avg);
      else
         printf("-> Poor (Avg: %.1f)",avg);
      }
   }

int main()
   {
   float m[5][7];
   int i,j;
   for(i=0;i<5;i++)
      {
      printf("Vehicle %d\n",i+1);
      for(j=0;j<7;j++)
         {
         printf("Day %d mileage: ",j+1);
         scanf("%f",&m[i][j]);
         }
      }
   void (*rptr)(float*,int);
   printf("Choose report 1.Compact 2.Detailed: ");
   int c;
   scanf("%d",&c);
   if(c==1)
      rptr=report_compact;
   else
      rptr=report_detailed;
   rptr((float*)m,5);
   }
