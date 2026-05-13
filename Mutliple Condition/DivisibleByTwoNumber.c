#include<stdio.h>
int main(){
    int n;
    printf("Enter the number : ");
    scanf("%d",&n);
    
    // if (n % 5 == 0 && n % 3 == 0){
    //     printf("Number is divisible by both");
    // }
    // else{
    //     printf("Number  is not divisible by both");
    // }
    if (n % 5 == 0 || n % 3 == 0){
        printf("The number is divisible by 3 or 5");
    }
    else{
        printf("The number is divisible by 3 or 5");
    }

    return 0;
}