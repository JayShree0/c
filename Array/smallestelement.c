#include<stdio.h>
int main(){
    int arr[5] = {23,45,2,55,4};
    int min = arr[0];
    for(int i=0;i<=5;i++){
        if(arr[i]<min){
            min =arr[i];
        }
    }
    printf("Smallest element present in given array: %d\n", min);
    return 0;
}