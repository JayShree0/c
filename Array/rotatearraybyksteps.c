//  without using function 
// #include<stdio.h>
// int main(){
//     int arr[7] = {1,2,3,4,5,6,7};
//     // index 1 <--> 4 reverse
//     for(int i=1,j=4;i<=j;i++,j--){
//         int temp = arr[i];
//         arr[i] = arr[j];
//         arr[j] = temp;
//     }
//     for(int i = 0;i<=6;i++){
//         printf("%d ",arr[i]);
//     }
//     return 0;
// }


// using pass by value function
#include<stdio.h>
void reverse(int arr[],int a,int b){
    for(int i=a,j=b;i<j;i++,j-- ){
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }
}
int main(){
    int arr[7] = {1,2,3,4,5,6,7};
    reverse(arr,1,4);
    // index 1 <--> 4 reverse

    for(int i = 0;i<=6;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}