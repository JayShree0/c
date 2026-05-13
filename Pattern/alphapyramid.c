// Enter a number :4
//       A
//     A B C
//   A B C D E
// A B C D E F G
#include<stdio.h>
int main(){
    int n = 4;
    printf("Enter a number :");
    scanf("%d",&n);

    for(int i =1 ;i<=n;i++){
        for(int j =1 ;j<=n-i;j++){
            printf("  ");
        }
        int a = 1;
        for(int k =1 ;k<=2*i-1;k++){
            int d= a+64;
            char ch = (char)d;
            printf("%c ",ch);
            a++;
        }
        printf("\n");
    }
}
