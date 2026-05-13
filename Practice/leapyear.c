#include<stdio.h>
int main(){
    int year;
    printf("Enter the number :"); 
    scanf("%d",&year);

    if(year%400 == 0){
        printf("%d is a leap year",year);
    }
    else if(year % 100 == 0){
        printf("Try another year");
    }
    else if (year % 4 == 0){
        printf("%d is leap year",year);
    }
}