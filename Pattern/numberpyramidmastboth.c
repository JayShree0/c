// 1 2 3 4 5 6 7
// 1 2 3   1 2 3
// 1 2       1 2
// 1           1
#include <stdio.h>
int main()
{
    int n =3;
    // printf("enter a number ");
    // scanf("%d", &n);
    int nst = n;
    int nsp = 1;
    for (int i = 1; i <= 2 * n + 1; i++)
    { // pehli line alag se
        printf("%d ",i);
    }
    printf("\n");
    for (int i = 1; i <= n; i++)
    {   int a = 1;
        for (int j = 1; j <= nst; j++)
        { // stars
            printf("%d ",j);
            a++;
        }
        for (int k = 1; k <= nsp; k++)
        { // spaces
            printf("  ");
            a++;
        }
        for (int j = 1; j <= nst; j++)
        { // stars
            printf("%d ",j);
            a++;
        }
        nst--;
        nsp += 2;
        printf("\n");
    }
}