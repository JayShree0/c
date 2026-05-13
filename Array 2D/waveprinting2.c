// Enter no of rows of 1st matrix : 3
// Enter no of columns of 1st matrix : 3

// Enter elements of 1st matrix :1 2 3
// 4 5 6
// 7 8 9
// ans... wave pattern
// 1 4 7 
// 8 5 2 
// 3 6 9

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
    printf("\n");
    // wave print.....
    for(int j=0;j<n;j++){
        if(j%2==0){
            for(int i=m-1;i>=0;i--){ //1st pattern
                printf("%d ",a[i][j]);
            }
            // for(int i=0;i<m;i++){
            //     printf("%d ",a[i][j]);  // 2nd pattern
            // }
        }
        else{
            for(int i=0;i<m;i++){
                printf("%d ",a[i][j]);   //1st pattern
            }
            // for(int i=m-1;i>=0;i--){     // 2nd pattern
            //     printf("%d ",a[i][j]);
            // }
        }
        printf("\n");
    }
    return 0;
}

