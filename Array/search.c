#include<stdio.h>
int main(){
    int arr[8] = {1,2,3,4,5,6,7,4};
    // int x = 6; // 6th index
    // int x = 4; // all index
    int x = 4; // last index 
    for(int i=7;i>=0;i--){
        if (arr[i] == x){
            printf("%d is present in the array and its index is %d.\n",x,i);
            break;
        }
    }

    // for(int i=0;i<=7;i++){
    //     if (arr[i] == x){
    //         printf("%d is present in the array and its index is %d.\n",x,i);
    //     }
    // }
}