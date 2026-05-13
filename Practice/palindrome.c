#include<stdio.h>
int mian(){
    int n,sum=0,temp;
    printf("Enter the number :");
    scanf("%d",&n);

    while(n>0){
        int r = n%10;
        sum = (sum *10 )+ r;
        n = n/10;
    }
    if(temp==sum){
        printf("Number is Palindrome Number");
    }
    else{
        printf("Not Plaindrome Number");
    }

    
}