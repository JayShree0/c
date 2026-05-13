#include<stdio.h>
int main(){
    // int arr[5] = {2,3,4,8,1};
    // arr[4] = 100;    // {2,3,4,100,1}
    // printf("%d",arr[4]);
    // return 0;

    // for(int i = 0 ; i<=4 ;i++){
    //     printf("%d ",arr[i]);
    // }

    int arr[5];
    for(int i = 0;i<=4;i++){
        printf("Enter element number %d\n",i+1);
        scanf("%d ",&arr[i]);
    }
    for(int i = 0 ;i<5;i++){
        printf("%d ",arr[i]);
    }
    
    // printf("%d ",arr[1]);

    

    // float a[3] = {1.2,3.2,4.5};
    // printf("%f\n",a[0]);

    // char arr[4] = {'a','b','c','d'};
    // printf("%c",arr[3]);
}
