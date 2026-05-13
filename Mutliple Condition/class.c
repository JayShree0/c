#include<stdio.h>
int main(){
    int x,y;
    printf("Enter 2 number : ");
    scanf("%d %d",&x,&y);

    if (x==y)
        printf("Both Variable are equal : ");
    if (x>y)
        printf("x is greater than y");
    if (x<y)
        printf("x is less than y");
    if(x>=y)
        printf("x is greater than and equal to y");
    if (x<=y)
        printf("x is less than and equal to y");
    
    return 0;
    
}