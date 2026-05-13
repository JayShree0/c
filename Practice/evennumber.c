#include<stdio.h>
int main(){
    // int n;
    // printf("Enter number :");
    // scanf("%d",&n);
    int n=100;
    for(int i =1; i<=100;i++)
    {
        if(i%2!=0)
        {
            continue;
        }
        printf("%d  ",i);
    }

}