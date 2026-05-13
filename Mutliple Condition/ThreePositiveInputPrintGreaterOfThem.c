#include<stdio.h>
int main(){
    int a;
    int b;
    int c;
    printf("Enter !st number : ");
    scanf("%d",&a);
    printf("Enter 2nd Number : ");
    scanf("%d",&b);
    printf("Enter 3rd Number : ");
    scanf("%d",&c);

    if (a>b && a>c){
        printf("%d is greater",a);
    }
    if (b>a && b>c){
        printf("%d is greater",b);
    }
    if (c>a && c>b){
        printf("%d is greater",c);
    }
    return 0;
}