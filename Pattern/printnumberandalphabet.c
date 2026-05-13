// 1
// AB
// 123
// ABCD
// 12345

#include <stdio.h>
int main()
{
    int n = 5;
    for (int r = 1; r <= n; r++)
    {
        if (r % 2 == 0)
        {
            int a = 1;
            for (int j = 1; j <= r; j++)
            {
                int d = a + 64;
                char ch = (char)d;
                printf("%c", ch);
                a++;
            }
        }
        else
        {
            for (int j = 1; j <= r; j++)
            {
                printf("%d", j);
            }
        }
        printf("\n");
    }
}