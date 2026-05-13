// wap a program to change the given n*n matrix to its transpose without using extra variable..
// i -> 0 to n-1
// j -> i to n-1 OR  j -> 0 to i
// .............
// Enter the number of rows /columns :3
// 1 2 3
// 4 5 6
// 7 8 9
// Ans...
// 1 4 7
// 2 5 8
// 3 6 9
#include <stdio.h>
int main()
{
    int n;
    printf("Enter tthe number of rows /columns :");
    scanf("%d ", &n);
    // intput
    int arr[n][n];
    for (int i = 0; i < n; i++)
    {
        for (int j =0;j<n;j++) 
        {
            scanf("%d", &arr[i][j]);
        }
    }
    // transpose do by swaping
    for (int i = 0; i < n; i++)
    {
        for (int j=0;j<i;j++) // or int j=i;j<=n;j++
        {
            int temp = arr[i][j];
            arr[i][j] = arr[j][i];
            arr[j][i] = temp;
        }
    }
    // printing
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}