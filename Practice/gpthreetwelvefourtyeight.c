// #include <stdio.h>
// int main()
// {
//     int n, sum = 0;
//     printf("Enter the number : ");
//     scanf("%d", &n);

//     int i = 0;
//     while (i <= n)
//     {
//         int rem = n % 10;
//         if (rem % 2 == 0)
//         {
//             sum = sum + rem;
//         }
//         i = i + 1;
//         n = n / 10;
//     }
//     printf("%d", sum);
// }

// ----------------------------
//----------------------------
#include <stdio.h>
int main()
{
    int n, sum = 0;
    printf("Enter the number : ");
    scanf("%d", &n);

    int i = 0;
    while (i <= n)
    {
        if (i % 2 == 0)
        {
            int rem = n % 10;
            sum = sum + rem;
        }
        i=i+1;
        n=n%10;
        
    }
    printf("%d", sum);
}
