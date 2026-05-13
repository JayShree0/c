// Enter a number :5
// 5
// 4
// 3
// 2
// 1
#include<stdio.h>
void decreasing(int n){
    if(n==0) return;
    printf("%d\n",n); //print
    decreasing(n-1);  // call of function
}
int main(){
    int n;
    printf("Enter a number :");
    scanf("%d",&n);
    
    decreasing(n);
    return 0;
}