// Enter the number :5
// Good Morning
// Good Morning
// Good Morning
// Good Morning
// Good Morning
// Good Morning
// #include<stdio.h>
// void greeting(int n){
//     for(int i=0;i<=n;i++){
//         printf("Good Morning\n");
//     }
//     return;
// }
// int main(){
//     int n;
//     printf("Enter the number :");
//     scanf("%d",&n);
//     greeting(n);
//     return 0;
// }


// code using recursion
#include<stdio.h>
void greeting(int n){
    if(n==0) return;
    printf("Good Morning\n");
    greeting(n-1);
    return;
}
int main(){
    int n;
    printf("Enter a number :");
    scanf("%d",&n);
    greeting(n);
    return 0;
}