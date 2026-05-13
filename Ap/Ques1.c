// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter the number :");
//     scanf("%d",&n);

//     for(int i=4;i<=3*n-1;i=i+3){//int i=1;i<=2*n-1;i=i+2){
//         printf("%d ",i);
//     }

// }

// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter the number :");
//     scanf("%d",&n);

//     int a = 1;
//     for(int i=1;i<=n;i++){
//         printf("%d ",a);
//         a = a + 2;
//     }
// }

#include<stdio.h>
int main(){
    int n;
    printf("Enter the number :");
    scanf("%d",&n);

    float a = 100;
    for(int i=1;i<=n;i++){
        printf("%d ",a);
        a = a * 0.5;
    }
}