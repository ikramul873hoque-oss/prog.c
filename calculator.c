// A simple calculator program in C

#include<stdio.h>
int main()
{
    int num1, num2, choice;
    float result;

    printf("enter two number ");
    scanf("%d %d", &num1 , &num2);

    printf("simple calculator\n");
    printf("1.addition \n");
    printf("2. multiplication \n");
    printf("3. division \n");
    printf("4. substraction \n");

      printf("enter your choice 1-4");
      scanf("%d", &choice);

    if(choice == 1)
    {
    result = num1 + num2;
    printf("result = %2f", result);
    }
else if (choice == 2)
{
    result = num1 * num2 ;
    printf("result = %2f", result);

}
else if (choice == 3)
{
    result = num1 / num2 ;
    printf("result = %2f", result);

}
else if (choice == 4)
{
    result = num1 - num2 ;
    printf("result = %2f", result);

}
return 0 ;

}