#include<stdio.h>
int main(){
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);

    if(n%5==0 && n%3==0){
        printf("%d is divisible by 5 and 3 both",n);
    }
    else{
        ("Not Divisible by 5 and 3 both");
    }
}