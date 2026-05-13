#include <stdio.h>
#include <math.h>
int main()
{
    int n, r, sum = 0, temp;
    printf("enter the number=");
    scanf("%d", &n);
    temp = n;
    int count = 0;
    while (n > 0)
    {
        n = n / 10;
        count++;
    }
    n = temp;
    while (n > 0)
    {
        r = n % 10;
        sum = sum + pow(r, count);
        n = n / 10;
    }
    if (temp == sum)
        printf("armstrong  number ");
    else
        printf("not armstrong number");
    return 0;
}