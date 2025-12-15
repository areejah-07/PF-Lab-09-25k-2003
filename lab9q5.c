#include <stdio.h>
char grade(float m)
   {
   if(m>=90)
      return 'A';
   else if(m>=80)
      return 'B';
   else if(m>=70)
      return 'C';
   else if(m>=60)
      return 'D';
   else
      return 'F';
   }
int main()
   {
   int n,i;
   float s[50],t=0,a;
   char g;
   printf("Enter no. of students: ");
   scanf("%d",&n);
   for(i=0;i<n;i++)
      {
      printf("Marks of student %d: ",i+1);
      scanf("%f",&s[i]);
      t+=s[i];
      }
   a=t/n;
   printf("\nAverage: %f",a);
   printf("\nGrades:\n");
   for(i=0;i<n;i++)
      {
      g=grade(s[i]);
      printf("Student %d: %c\n",i+1,g);
      }
   }
