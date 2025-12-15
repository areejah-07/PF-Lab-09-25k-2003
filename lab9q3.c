#include <stdio.h>

void book(int *f[],int s[],int n)
   {
   int i,j,c,v;
   for(i=0;i<n;i++)
      {
      for(j=0;j<s[i];j++)
         f[i][j]=0;
      }
   while(1)
      {
      printf("\n1.Book 2.Cancel 3.Show 4.Exit: ");
      scanf("%d",&c);
      if(c==1)
         {
         printf("Flight(1-%d): ",n);
         scanf("%d",&i);
         i--;
         printf("Seat(1-%d): ",s[i]);
         scanf("%d",&j);
         if(f[i][j-1]==0)
            {
            f[i][j-1]=1;
            printf("Booked");
            }
         else
            printf("Already booked");
         }
      else if(c==2)
         {
         printf("Flight(1-%d): ",n);
         scanf("%d",&i);
         i--;
         printf("Seat(1-%d): ",s[i]);
         scanf("%d",&j);
         if(f[i][j-1]==1)
            {
            f[i][j-1]=0;
            printf("Cancelled");
            }
         else
            printf("Not booked");
         }
      else if(c==3)
         {
         for(i=0;i<n;i++)
            {
            v=0;
            for(j=0;j<s[i];j++)
               if(f[i][j]==1)
                  v++;
            printf("Flight %d: %d seats booked\n",i+1,v);
            }
         }
      else
         break;
      }
   }

int main()
   {
   int s[3]={5,7,9};
   int f1[5],f2[7],f3[9];
   int *f[]={f1,f2,f3};
   book(f,s,3);
   }
