//         A 
//       A B A
//     A B C B A
//   A B C D C B A
// A B C D E D C B A
#include<stdio.h>
int main(){
    int n = 5;
    // printf("Enter a number :");
    // scanf("%d",&n);
    int nsp = n-1;
    for(int i=1;i<=n;i++){
        
        for(int q=1;q<=nsp;q++ ){ //Spaces
            printf("  ");
        }
        nsp--;
        
        for(int j =1;j<=i;j++ ){          //triangle
            char ch = (char)(j+64);
            printf("%c ",ch);
        }
        int a= i-1;
        for(int k = 1;k<=i-1;k++)
        {     char ch = (char)(a+64);    //extra loop
            printf("%c ",ch);
            a--;
        }
        
        printf("\n");
    }
}