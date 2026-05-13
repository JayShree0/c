// Enter a number :5
//       1
//      1 1
//     1 2 2
//    1 3 6 6
//   1 4 12 24 24
//  1 5 20 60 120 120 
#include<stdio.h>
int factorial(int x){
    int fact = 1;
    for(int i = 2 ; i <= x ; i++){
        fact = fact * i;
    }
    return fact;
}

int permutation(int n , int r){
    int pcr = factorial(n)/factorial(n-r);
    return pcr;
}

int main(){
    int n;
    printf("Enter a number :");
    scanf("%d",&n);

    for(int i = 0 ; i <= n ; i++){
        for(int k = 0 ;k <= n - i;k++){
            printf(" ");
        }
        for(int j = 0 ;j<=i ; j++){
            int ipj = permutation(i,j);
            printf("%d ",ipj);
        }
        printf("\n");
    }
    return 0;
}