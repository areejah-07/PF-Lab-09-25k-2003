#include <stdio.h>
#include <string.h>

struct book
   {
   int id;
   char t[30];
   char a[30];
   int av;
   };

void add(struct book b[],int *n)
   {
   printf("ID: ");
   scanf("%d",&b[*n].id);
   printf("Title: ");
   scanf("%s",b[*n].t);
   printf("Author: ");
   scanf("%s",b[*n].a);
   b[*n].av=1;
   (*n)++;
   }

void show(struct book b[],int n)
   {
   int i;
   for(i=0;i<n;i++)
      printf("%d %s %s %s\n",b[i].id,b[i].t,b[i].a,b[i].av?"Available":"Issued");
   }

void issue(struct book b[],int n)
   {
   int i,x;
   printf("Enter ID: ");
   scanf("%d",&x);
   for(i=0;i<n;i++)
      {
      if(b[i].id==x)
         {
         if(b[i].av)
            {
            b[i].av=0;
            printf("Issued");
            }
         else
            printf("Already issued");
         return;
         }
      }
   printf("Not found");
   }

void ret(struct book b[],int n)
   {
   int i,x;
   printf("Enter ID: ");
   scanf("%d",&x);
   for(i=0;i<n;i++)
      {
      if(b[i].id==x)
         {
         if(!b[i].av)
            {
            b[i].av=1;
            printf("Returned");
            }
         else
            printf("Not issued");
         return;
         }
      }
   printf("Not found");
   }

int main()
   {
   struct book b[50];
   int n=0,c;
   while(1)
      {
      printf("\n1.Add 2.Show 3.Issue 4.Return 5.Exit: ");
      scanf("%d",&c);
      if(c==1)
         add(b,&n);
      else if(c==2)
         show(b,n);
      else if(c==3)
         issue(b,n);
      else if(c==4)
         ret(b,n);
      else
         break;
      }
   }
