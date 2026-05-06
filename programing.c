/// #include <stdio.h>
// int main()
// {
//     int a, b, sum;
//     printf("enter first number");
//     scanf("%d", & a);
//     printf("enter second number \n ");
//     scanf("%d", & b);
//     sum = a + b ;
//     printf("sum of %d and %d is %d", a, b, sum);
//     return 0;
// }

// #include <stdio.h>
// int main()
// {
//     int a ;
//     printf("enter the age of the person");
//     scanf("%d", & a);
//     if (a  >= 18)
//     {
//         printf("the person is elgible to voat");
//     }
//     else{
//         printf("the person is not allowed to vote");
//     }
//     return 0 ;

// }


// positive or negative check


// #include <stdio.h>
// int main()
// {
//     int num;
//     printf("enter a number");
//     scanf("%d", & num) ;
//     if (num > 0)
//     {
//         printf("the number is positive ");
//     }
//     else if (num < 0)
//     {
//         printf("the number is negative");
//     }
//     else 
//     {
//         printf("the number is zero");
//     }
   
//     return 0;
// }

#include <stdio.h>
int min ()
{
    int num;
    printf("enter a number");
    scanf("%d", & num);
    if (num % 2 == 0)
    {
        printf("the number is even");
    }
    else
    {
        printf("the number is odd");
    }
    return 0 ;
}