// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter a number :");
//     scanf("%d",&n);

//     int a = 1;
//     int b = 1;
//     int sum = 1;
//     for(int i=1;i<=n-2;i++)
//     {
//         sum= a+b;
//         a=b;
//         b=sum;
       
//     }
//      printf(" the %dth fibonacci is %d",n,sum);
// }


// =-----------------
// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter a number :");
//     scanf("%d",&n);

//     int a = 1;
//     int b = 1;
//     int sum = 1;
//     for(int i=1;i<=n-2;i++)
//     {
//         sum= a+b;
//         a=b;
//         b=sum;
//         printf(" the %dth fibonacci is %d\n",i,sum);   
//     }
    
// }

#include<stdio.h>
int main(){
    int n,i;
    int a = 0;
    int b = 1;
    int next_term = a+b;
    

    printf("Enter the number of terms : ");
    scanf("%d",&n);

    printf("The   fibonacci is %d\n",a);
    printf("The   fibonacci is %d\n",b);
    //  printf("Fibonacci Series: %d\n, %d\n, ", a, b);

    for(i=3;i<=n;i++)
    {
        a = b;
        b = next_term;
        next_term = a+b;
        printf("The %dth  fibonacci is %d\n",i,next_term);
    }
}