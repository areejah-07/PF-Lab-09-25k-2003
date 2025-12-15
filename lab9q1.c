#include <stdio.h>

void calc(int *a,int *b,int *c,int n)
   {
   *a=n/5000;
   n%=5000;
   *b=n/1000;
   n%=1000;
   *c=n/500;
   }

int main()
   {
   int n,f,t,h;
   int *p1=&f,*p2=&t,*p3=&h;
   printf("Enter amount: ");
   scanf("%d",&n);
   if(n%50!=0)
      {
      printf("Invalid amount");
      return 0;
      }
   calc(p1,p2,p3,n);
   printf("5000:%d\n1000:%d\n500:%d\n",f,t,h);
   return 0;
   }
