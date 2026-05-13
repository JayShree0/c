// store transpose of a given array in another matrix........
// Enter the no of rows :2
// Enter the no of columns :3
// Enter all the elements....
// 1 2 3 
// 4 5 6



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
    for(int i=0;i<r;i++){ //r=2 c=2
        for(int j=0;j<c;j++){ 
            scanf("%d",&arr[i][j]);
        }
    }
    // store krane k mtlb input rows ko column me badal do by doing transpose
    int brr[c][r];
    for(int i=0;i<c;i++){  // r=3 c=2
        for(int j=0;j<r;j++){ 
            brr[i][j] = arr[j][i];
        }
        printf("\n");
    }
     // print brr..
    for(int i=0;i<c;i++){
        for(int j=0;j<r;j++){
            printf("%d ",brr[i][j]);
        } 
        printf("\n");
    }
}
   