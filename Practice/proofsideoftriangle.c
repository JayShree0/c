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
    
    if((a+b)>c && (b+c)>a && (c+a)>b){
        printf("Valid traingle");
    }
    else{
        printf("Invalid triangle");
    }
}
