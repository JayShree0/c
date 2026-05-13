// Enter a number :5
// 1
// 2
// 3
// 4
// 5
#include<stdio.h>
void increasing(int n){
    if(n==0) return; // base case
    increasing(n-1); // calling of function
    printf("%d\n",n);
    return;
}
int main(){
    int n;
    printf("Enter a number :");
    scanf("%d",&n);
    increasing(n);
    return 0;
}