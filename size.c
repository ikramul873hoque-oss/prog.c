//     #include <stdio.h>
//     int main(){
//         char a[20] = "program";
//         char b[20] ={'p','r','o','g','r','a','m','\0'};
//         printf("length of string a = %zu\n",strlen (a));
//         printf("length of string b = %zu\n",strlen (b));
//         return 0 ;
//     }
// // new program

//     # include <stdio.h>
//     int mai()
//     {
//         char str1 [100] = "this is ";
//         char str2 [100] = "my programe";
//         strcat(str1, str2)
//         puts(str1)
//         puts(str2)
//         return 0;
//     }

// #include <stdio.h>
// int main()
// {
//     int age;
//     printf("enter your age");
//     scanf("%d", &age);

//     if (age >= 18)
//     {
//         printf("adult \n");
//         printf("eligible to vote \n");
//     }
//     else if(age = 13 && age < 18)
//     {
//         printf("teenagers \n");
//     }
//     else
//     {
//         printf("not eligible to vote \n");
//     }
//     printf("thank you");
//     return 0;
// }

// ternary operator

//  #include<stdio.h>
//  int main()
//  {
//     int age;
//     printf("enter your age");
//     scanf("%d", &age);

//     age>18? printf("Adult \n") : printf("not adult");

//     return 0;
//  }

// #include <stdio.h>
// int main()
// {
//     int day;
//     printf("enter day 1-7");
//     scanf("%d", &day);
//     switch (day)
//     {
//     case 1:
//         printf("monday \n");
//         break;

//     case 2:
//         printf("tuesday \n");
//         break;

//     case 3:
//         printf("wednesday \n");
//         break;

//     case 4:
//         printf("thursday \n");
//         break;

//     case 5:
//         printf("friday \n");
//         break;

//     case 6:
//         printf("saturday \n");
//         break;

//     case 7:
//         printf("sunday \n");
//         break;

//     default:
//         printf("not a valid day !");
//     }

//     return 0;
// }

// nested if else statement

#include <stdio.h>
int main()
{
    int number;
    printf("enter a number");
    scanf("%d", &number);
    if (number > 0)
    {
        printf("number is positive \n");

        if (number % 2 == 0)
        {
            printf("number is even \n");
        }
        else
        {
            printf("number is odd \n");
        }
    }
    else if (number ==0)
    {
        printf("number is zero \n");
    }
    else
    {
        printf("number is negative \n");
    }
    return 0;
}