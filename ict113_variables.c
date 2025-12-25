#include <stdio.h>
#include <stdlib.h>

int main()
{
   char name[20];
   int age;
   float gpa;
   printf("enter your name: ");
   scanf("%s",name);
   printf("enter your age: ");
   scanf("%d",&age);
   printf("enter your gpa: ");
   scanf("%f",&gpa);

   printf("\n NAME: %s ",name);
   printf("\n AGE: %d",age);
   printf("\n GPA: %f",gpa);
    return 0;
}
