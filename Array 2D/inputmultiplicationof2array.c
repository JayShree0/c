#include <stdio.h>
int main()
{   
    // 1st matrix order
    int m;
    printf("Enter the no of rows of 1st matrix \n:");
    scanf("%d ", &m);
    int n;
    printf("Enter the no of columns of 1st matrix\n :");
    scanf("%d ", &n);
    int a[m][n];
    /// input of 1st matrix
    printf("enter the elements of 1st matrix \n:");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d ", &a[i][j]);
        }
    }
    // 2nd order matrix
    int p;
    printf("Enter the no of rows of 2nd matrix :");
    scanf("%d ", &p);
    int q;
    printf("Enter the no of columns of 2nd matrix :");
    scanf("%d ", &q);

    int b[p][q];
    /// input of 2nd matrix

    printf("enter the elements of 2nd matrix :");
    for (int i = 0; i < p; i++)
    {
        for (int j = 0; j < q; j++)
        {
            scanf("%d ", &b[i][j]);
        }
    }
    // if n is not equal to p then matrixes will not multiply....
    if (n != p)
    {
        printf("The matrices cannot be multipliyed");
    }
    // code for multiplication ....
    
    else{
        int res[m][q];
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < q; j++)
            {
                res[i][j] = 0;
                for (int k = 0; k < n; k++)
                {
                    res[i][j] += a[i][k] * b[k][j];
                }
            }
        }
        // printing....
        for (int i = 0; i < m; i++)
        {
        for (int j = 0; j < q; j++)
        {
            printf("%d ", res[i][j]);
        }
        printf("\n");
        }
    }
    
}