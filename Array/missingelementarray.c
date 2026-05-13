#include<stdio.h>
int main(){
    int arr[9] = {1,2,3,4,6,7,8,9,10};
    int sum = 0;
    for(int i=0;i<=8;i++){
        sum = sum + arr[i];
    }
    int sum2 = 10*(10+1)/2;
    
    int x = sum2 - sum;
    printf("The element missing in the array is %d .",x);
    return 0;
}