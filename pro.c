#include<stdio.h>
int main()
{
    int n, count = 0;
    scanf("%d", &n);
    count = 0 ;
    while (n != 0)
    {
        n = n/10;
        count++;
    }
    printf("total digit : %d", count);
    return 0;
}