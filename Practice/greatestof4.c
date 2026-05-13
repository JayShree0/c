#include<stdio.h>
int main(){
    int a;
    printf("Enter first number ");
    scanf("%d",&a);
    int b;
    printf("Enter second number ");
    scanf("%d",&b);
    int c;
    printf("Enter third number ");
    scanf("%d",&c);
    int d;
    printf("Enter fourth number ");
    scanf("%d",&d);

    if(a>b && a>c && a>d){
        printf("%d is greatest",a);
    }
    if(b>a && b>c && b>d){
        printf("%d is greatest",b);
    }
    if(c>a && c>b && c>d){
        printf("%d is greatest",c);
    }
    if(d>a && d>b && d>c){
        printf("%d is greatest ",d);
    }
}