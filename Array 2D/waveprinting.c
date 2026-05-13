// Enter no of rows of 1st matrix : 3
// Enter no of columns of 1st matrix : 3

// Enter elements of 1st matrix :   
// 1 2 3
// 4 5 6
// 7 8 9
// and.. waving 
// 1 2 3
// 6 5 4
// 7 8 9
#include<stdio.h>
int main(){
    // int a[m][n] = {1,2,3,4,5,6,7,8,9};
    int m;
    printf("Enter no of rows of 1st matrix : ");
    scanf("%d",&m);
    int n;
    printf("Enter no of columns of 1st matrix : ");
    scanf("%d",&n);

    int a[m][n];
    printf("\nEnter elements of 1st matrix :");
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }
    // wave print.....
    for(int i=0;i<m;i++){
        if(i%2==0){
            for(int j=0;j<n;j++){
                printf("%d ",a[i][j]);
            }
        }
        else{
            for(int j=n-1;j>=0;j--){
                printf("%d ",a[i][j]);
            }
        }
        printf("\n");
    }
    return 0;
}