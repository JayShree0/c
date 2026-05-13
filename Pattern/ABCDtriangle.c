// Enter a number :4
//       A
//     A B
//   A B C
// A B C D
#include<stdio.h>
int main(){
    int n;
    printf("Enter a number :");
    scanf("%d",&n);

    for(int i = 1;i<=n;i++)
    {
        for(int j = 1;j<=n-i;j++)
        {
            printf("  ");
        }
        // for(int k =1 ;k<=i;k++)
        // {
        //     printf("*");
        int a = 1;
        for( int j = 1; j<=i;j++)
        {
            int d = a + 64;
            char ch = (char)d; //d = 65 
            printf("%c ",ch);
            a++;
        }
        printf("\n");
    }
}