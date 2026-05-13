// Enter no of rows :4
// Enter no fo columns :4
//    ****
//   ****
//  ****
// ****
#include<stdio.h>
int main(){
    int n;
    printf("Enter no of rows :");
    scanf("%d",&n);
    int m;
    printf("Enter no fo columns :");
    scanf("%d",&m);

    for(int i = 1;i<=n;i++)
    {
        for(int j = 1;j<=n-i;j++)
        {
            printf(" ");
        }
        for(int k = 1;k<=m;k++)
        {
            printf("*");
        }
        printf("\n");
    }
}