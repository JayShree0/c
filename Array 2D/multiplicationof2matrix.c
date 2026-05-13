#include <stdio.h>
int main()
{
    // 1 2
    // 3 4
    // 5 6
    int a[3][2] = {{1, 2}, {3, 4}, {5, 6}};
    // 1 2 3 4
    // 5 6 7 8
    int b[2][4] = {{1, 2, 3, 4}, {5, 6, 7, 8}};
    int res[3][4];
    // multiplying
    //  i ---> denote rows
    //  j ---> columns
    int cr = 2; // signify  pehla k row second ka column same
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            // code
            //  i rows of a[][] and j column of b[][]
            //  (a[i][0] , a[i][1] , a[i][2]..) * (a[0][j] , a[1][j] , a[2][j]..)
            res[i][j] = 0;
            for (int k = 0; k < cr; k++)
            {
                res[i][j] += a[i][k] * b[k][j];
            }
        }
    }
    //print res..
    // 11 14 17 20 
    // 23 30 37 44
    // 35 46 57 68
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            printf("%d ",res[i][j]);
        }
        printf("\n");
    }

}