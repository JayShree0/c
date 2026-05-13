// #include<stdio.h>
// int main(){
//     for(int i=2;i<=20;i=i+2){
//         printf("%d\n ",i);
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n,i,a;
//     printf("Enter the number :");
//     scanf("%d",&n);

//     for(i=1;i<=10;i++){
//         a=n*i;
//         printf("%d * %d = %d\n",n,i,a);
//     }
// }

#include<stdio.h>
int main(){
    int i,j;
    printf("Enter the number : ");
    scanf("%d",&i);

    for(i=1;i<=10;i++){
        for(j=1;j<=10;j++){
            printf("%d \t",i*j);
        }
        printf("\n");
    }
}