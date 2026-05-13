//Output
// Enter a number : 0
// 1
// normal code by using pass by value...
// ....
// ........
// #include<stdio.h>
// int factorial(int n){
//     int fact = 1;
//     for(int i=2;i<=n;i++){
//         fact = fact * i;
//     }
//     return fact;
// }
// int main(){
//     int n;
//     printf("Enter a number : ");
//     scanf("%d",&n);

//     int fact = factorial(n);
//     printf("%d ",fact);
// }


// ....
// ........
// Code by using recursion..
#include<stdio.h>
int factorial(int n){
    if(n==1 || n==0) return 1 ; // base case
    int recAns = n*factorial(n-1);
    return recAns;
}
int main(){
    int n;
    printf("Enter a number : ");
    scanf("%d" ,&n);

    int fact = factorial(n);
    printf("%d ",fact);

    return 0;
}