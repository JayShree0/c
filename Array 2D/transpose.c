// Enter the no of rows :2   
// Enter the no of columns :3
// Enter all the elements....
// 1 2 3
// 4 5 6
// Ans..
// 1 4
// 2 5
// 3 6
#include<stdio.h>
int main(){
    int r;
    printf("Enter the no of rows :");
    scanf("%d",&r);
    int c;
    printf("Enter the no of columns :");
    scanf("%d",&c);

    printf("Enter all the elements.... \n");
    int arr[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<c;i++){  //suppose c = 3 , r=2
        for(int j=0;j<r;j++){ // r = 2 so 0 or 1 : i changes int i*j format
            printf("%d ",arr[j][i]);  
        }
        printf("\n");
    }
}