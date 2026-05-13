// Enter a number :5
// 5
// 4
// 3
// 2
// 1
// 1
// 2
// 3
// 4
// 5
#include<stdio.h>
void incdecrease(int n){
    if(n==0) return; // base case
    printf("%d\n",n); // decrease
    incdecrease(n-1); // call
    printf("%d\n",n); //increase
}
int main(){
    int n;
    printf("Enter a number :");
    scanf("%d",&n);
    incdecrease(n);
    return 0;
}