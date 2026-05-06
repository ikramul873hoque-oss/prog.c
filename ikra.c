// #include <stdio.h>
// #include <string.h>
// int main()
//     {
//         char str1 [100] = "this is ";
//         char str2 [100] = "my programe";
//         strcat(str1, str2);
//         puts (str1);
//         puts (str2);
//         return 0;
//     }

// #include <stdio.h>
// #include <string.h>
// int main(){
//     char str1[100]; int result ;
//     char str2 [100]; char str3[100];
//     printf("Enter first string");
//     scanf("%s", str1);

//     printf("Enter second string");
//     scanf("%s",str2);

//     printf("Enter third string");
//     scanf("%s",str3);

//     result = strcmp( str1,str2);
//     printf("strcmp(str1,str2) %d\n",result);
//     result = strcmp(str1,str3);
//     printf("strcmp(str1,str3) = %d\n",result);
//     return 0 ;
// }

//program to print perimeter of rectangle

// #include<stdio.h>
// int main()
// {
//     float a,b,perimeter;
//     printf("enter the value of a");
//     scanf("%f", &a);
//     printf("enter the value of b");
//     scanf("%f", &b);
//     perimeter = 2*(a+b);
//     printf("perimeter of rectangle = %.2f\n", perimeter);
//     return 0;
// }

// program to print cube of a number

#include<stdio.h>
int main()
{
    int n,cube;
    printf("enter the value of n");
    scanf("%d", &n);
    cube = n*n*n;
    printf("value of cube = %d\n",cube);
    return 0;
}