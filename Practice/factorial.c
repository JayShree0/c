#include<stdio.h>
// int main(){
    // int n;
    // printf("Enter a number :");
    // scanf("%d",&n);
//     int n = 5;
//     int product =1;
//     for( int i=1;i<=n;i++)
//     {
//         product = product * i;
//     }
//     printf("The factorial is  : %d",product);
// }

#include<stdio.h>
int main(){
    int n;
    printf("Enter a number :");
    scanf("%d",&n);
    
    int product =1;
    for( int i=1;i<=n;i++)
    {
        product = product * i;
        printf("The factorial of %d is  : %d\n",i,product);
    }
    
}
