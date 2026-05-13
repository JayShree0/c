// Enter a number :5
//     1
//    121
//   12321
//  1234321
// 123454321
#include<stdio.h>
int main(){
    int n = 4;
    // printf("Enter a number :");
    // scanf("%d",&n);
    int nsp = n-1;
    for(int i =1;i<=n;i++){
        for(int q= 1;q<=nsp;q++){ //spaces ka liye loop
            printf(" ");
        }
        nsp--;
        for(int j =1 ;j<=i;j++){ //star triangle
            printf("%d",j);
        }
        int a = i- 1;
        for(int k = 1;k<=i-1;k++){  //extra 
            printf("%d",a);
            a--;
        }
        
        printf("\n");
    }
}