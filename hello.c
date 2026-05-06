
// #include<stdio.h>
// int main()
// {
//     int main();
//     printf("hello world");
//     return 0 ;
// }

// area of triangle
// #include<stdio.h>
// int main()
// {
//     float base, height ;
//     printf("enter the base of triangle");
//     scanf("%f", &base);
//     printf("enter the height of triangle");
//     scanf("%f", &height);
//     printf("area of triangle is : %f", 0.5*base*height);
//     return 0;

// }

// area of circle
// #include <stdio.h>
// int main()
// {
//     float radius ;
//     float pi = 3.14 ;
//     printf("enter the radius of circle");
//     scanf("%f",&radius);
//     printf("area of circle is: %f",pi*radius*radius);
//     return 0;
// }

// #include<stdio.h>
// int main()
// {
//     int n, i, count = 0;
//     printf("enter a number");
//     scanf("%d", & n);
//     for(i = 1; i<=n; i++)
//     {
//         if (n%i ==0)
//         {
//             count++;
//         }
//     }
//     if (count == 2)
//     {
//         printf("%d is a prime number", n);
//     }
//     else
//     {
//         printf("%d is not a prime number", n);
//     }

//     return 0;
// }

// program to make a simple calculator

// #include<stdio.h>
// int main()
// {
//     float result = 0, choice, num1 , num2 ;
//     printf("enter a number");
//     scanf("%f", &number);
//     printf("enter another number");
//     scanf("%f", &number);
//     printf("1 addition \n, 2 substraction \n, 3 multiplication \n 4 division \n");
//     scanf("enter your choice 1-4");
//     if
//     {
//         result = num1 + num2
//         printf("")

//     }

// }

// #include <stdio.h>
// int main()
// {
//     int a = 10, b = 5, sum, product, substraction ;
//     sum = a + b ;

//     printf("sum = %d \n", sum );

//     product = a * b;
//     printf("product = %d \n", product);

//     substraction = a - b ;
//     printf("substraction = %d \n", substraction);

//     return 0;
// }
// #include<stdio.h>
// int main()
// {

//     printf("value of a = %d \n",5 != 2, 5 > 2);

//     return 0;
// }
// write a program to check if a number is divisible by 2 or not.
// #include <stdio.h>
// int main()
// {
//     int a;
//     printf("enter a number");
//     scanf("%d", & a);
//     printf("%d", a % 2 == 0);
//     return 0 ;

// }

// write a program to print the aerage of three number

// #include <stdio.h>
// int main()
// {
//     int x;
//     printf("enter a number :");
//     scanf("%d", &x);

//     printf("%d", x > 9 && x < 100);

//     return 0;
// }

// write a program to print the smallest number

// #include<stdio.h>
// int main()
// {
//     int a=5, b=10,c;
//     printf("before swapping a=%d, b=%d\n", a, b);
//     c=a;
//     a=b;
//     b=c;
//     printf("after swapping a=%d,b=%d\n", a,b);
//     return 0;

// }

// #include<stdio.h>
// int main()
// {
//     int a=5,b=10;
//     printf("before swapping a=%d,b=%d\n", a, b );
//     a=a+b;
//     b=a-b;
//     a=a-b;
//     printf("after swapping a=%d,b=%d\n", a, b);
//     return 0;
// }

// #include<stdio.h>
// int main()
// {
//     int number, reverse = 0, reminder;
//     printf("enter a number");
//     scanf("%d", &number);
//     if (number < 0)
//     {
//         printf("negative number is not allowed");
//     }
//     else
//     {
//         while (number != 0)
//         {
//             reminder = number % 10;
//             reverse = reverse * 10 + reminder;
//             number /= 10;
//         }
//         printf("reverse of the number is %d", reverse);
//     }
// }

// #include<stdio.h>
// int main()
// {
//     int n, i;
//     long long factorial = 1;
//     printf("enter a number");
//     scanf("%d", &n);
//     if (n<0)
//     {
//         printf("factorial of negative number is not defined");
//     }
//     else
//     {
//         for(i=1; i<=n; i)
//         {
//             factorial = factorial * i;
//         }
//         printf("factorial of %d is %lld", n, factorial);
//     }
//     return 0;
// }
// #include<stdio.h>
// int main()
// {
//     int mark;
//     printf("enter your mark");
//     scanf("%d", &mark);
//     if(mark >= 30)
//     {
//         printf("pass");
//     }
//     else{
//         printf("fail");
//     }
//     return 0;
// }

// 
#include<stdio.h>
int main()
{
    int n;
    int i = 0;
    printf("enter the value of n :");
    scanf("%d", &n);
    while(i<=n)
    {
        printf("%d", i);
        i++;
    }
}