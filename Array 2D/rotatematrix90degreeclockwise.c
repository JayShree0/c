// Rotate a matrix 90 degree clockwise..
// martix ko 90 degree me rotate karne k liye --> pehla us matrix ka transpose kro aur row ko reverse each row kro..
// Enter the number of rows/columns :3
// 1 2 3
// 4 5 6
// 7 8 9
// .  --------> why to add one more line if we have 3 input..
// Ans..
// 7 4 1
// 8 5 2
// 9 6 3
#include <stdio.h>
int main()
{
    int n;
    printf("Enter the number of rows/columns :");
    scanf("%d", &n);

    int arr[n][n];
    // input array
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d ", &arr[i][j]);
        }
    }
    // transpose by doing swaping
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
        { // swap arr[i][j] and arr[j][i]
            int temp = arr[i][j];
            arr[i][j] = arr[j][i];
            arr[j][i] = temp;
        }
    }
    // rotate or reverse
    for (int i = 0; i < n; i++)
    {
        int j = 0;
        int k = n-1;
        while (j < k)
        {
            // swap arr[i][j] and arr[i][k]
            int temp = arr[i][j];
            arr[i][j] = arr[i][k];
            arr[i][k] = temp;
            j++;
            k--;
        }
    }
    //print
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}