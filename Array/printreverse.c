// #include<stdio.h>
// int main(){
//     int arr[5];

//     for(int i = 0;i<=4;i++){
//         printf("Enter element number %d",i+1);
//         scanf("%d ",&arr[i]);
//     }

//     for(int i=4;i>=0;i--){
//         printf("%d ",arr[i]);
//     }
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int arr[5] = {1,2,3,4,5};

//     for(int i=4;i>=0;i--){
//         printf("%d ",arr[i]);
//     }
// }

#include<stdio.h>
int main(){
    int arr[7] = {1,2,3,4,5,6,7};
    int brr[7];
    for(int i=0;i<=6;i++){
        brr[i] = arr[6-i];
    }
    for(int i=0;i<=6;i++){
        printf("%d ",brr[i]);
    }
}