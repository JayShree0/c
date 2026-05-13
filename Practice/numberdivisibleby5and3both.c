#include<stdio.h>
int main(){
    int n;
    printf("Enter a number :");
    scanf("%d",&n);

    if(n%5==0){
        if(n%3==0){
            printf("The number is divisible by 5 and 3 both");
        }
        else{
            printf("The number is divisible by 5 and 3 ");
        }
    }
    return 0;
}


// jitna number user ka input ka andar hai wo sab ko print krna kon kon number  divide hoga;