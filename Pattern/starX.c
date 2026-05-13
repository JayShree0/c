// *       * 
//   *   *   //for odd input
//     *     
//   *   *   
// *       * 

// Enter the no of rows :4
// *     *
//   * *           //for even input
//   * *
// *     *
#include<stdio.h>
int main(){
    int n = 5;
    printf("Enter the no of rows :");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(i==j || i+j==n+1){
                printf("* ");
            }
            else{
                printf("  ");
            }
        }
        printf("\n");
    }
}