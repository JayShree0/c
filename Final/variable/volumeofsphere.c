#include<stdio.h>
int main(){
    int r;
    printf("Enter a number :");
    scanf("%d",&r);

    int v = (4*3.14*r*r*r)/3;
    printf("The volume of the sphere is %d.",v);
    return 0;

}