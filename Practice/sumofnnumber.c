// sum of Digits...........

// #include<stdio.h>
// int main(){
//     int n ,i;
//     printf("Enter the number : ");
//     scanf("%d",n);

//     int sum=0;
//     while(n > 0 )
//     {
//         n = n % 10;
//         sum = sum + n;
//         n = n / 10;
//     }

//     printf("%d",sum);
// }


// Sum of numbers.......

#include<stdio.h>
int main(){
    int n,sum=0;
    printf("Enter a number :");
    scanf("%d",&n);
    for( int i = 0;i<=n ;i++)
    {
        sum = sum + i;
    }
    printf(" Sum  = %d",sum );
}