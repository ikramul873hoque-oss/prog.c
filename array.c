#include <stdio.h>
int main()
{
   int marks;
   printf("enter your marks");
   scanf("%d", &marks);
   swith(marks)
   {
   case 1:
      (marks > 90)
          printf("grade is A++ \n");
      break;
   case 2:
      (marks > 80)
          printf("grade is B++ \n");
      break;
   case 3:
      (marks > 70)
          printf("grade is B \n");
      break;
   case 4:
      (marks > 60)
          printf("grade is c++ \n");
      break;
   case 5:
      (marks > 50)
          printf("grade is c \n");
      break;
   case 7:
      (marks > 40)
          printf("grade is D \n");
      break;
      defalt;
      printf("fail \n");
   }
   return 0;
}
