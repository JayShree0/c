#include<stdio.h>
int main()
{
    // int n;
    // printf("Enter a number : ");
    // scanf("%d",&n);
    int n = 1234;
    int r = 0;
    while(n>0)
    {
        r = r * 10;
        r = r + (n % 10);
        n = n / 10;
    }
    // r = r /10;
    printf("%d",r);
}