#include<stdio.h>
int main(){
    int l;
    printf("Enter length : ");
    scanf("%d",&l);
    int b;
    printf("Enter breadth : ");
    scanf("%d",&b);

    int a = l * b;
    int p = 2 * (l + b);
    if (a>p){
        printf("Area is greater than perimeter");
    }
    if (a<p){
        printf("Area is smaller than perimeter");
    }
    if (a == p){
        printf("Area is equal to perimeter");
    }

    return 0;

}