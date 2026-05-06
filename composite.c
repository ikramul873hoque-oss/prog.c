// #include <stdio.h>  
// int main() 
// {
//     int n, i, flag = 0;
//     printf("Enter a positive integer: ");
//     scanf("%d", &n);
//     for(i = 2; i <= n/2; ++i) 
//     {
//         if(n % i == 0) 
//         {
//             flag = 1;
//             break;
//         }
//     }
//     if (n == 1) 
//     {
//       printf("1 is neither prime nor composite.");
//     }
//     else 
//     {
//         if (flag == 0)
//           printf("%d is a prime number.", n);
//         else
//           printf("%d is not a prime number.", n);
//     }
    
//     return 0;
// }

//write a c program to find the largest of three numbers
#include<stdio.h>
int main()
{
  char ch;
  printf("enter a character (a-z)");
  scanf("%c", &ch);
  switch(ch)
{
  case 'a':
  printf("vowel");
  break;
  case 'e' :
  printf("vowel");
  break;
   case 'i':
  printf("vowel");
  break;
   case 'o':
  printf("vowel");
  break;
   case 'u':
  printf("vowel");
  break;
}   
 return 0;
}