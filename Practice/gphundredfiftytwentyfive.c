#include<stdio.h>
int main(){
    float a= 100;
    for(int i=1;a>0;i++){
        printf("%0.2f",a);
        a = a * 1/2;
    }
}

// for give input 

#include<stdio.h>
int main(){

    int n;
    printf("Enter a number : ");
    scanf("%d ",&n);

    float a = 100;
    for (int i=1;i<=n;i++){
        printf("%0.3f ",a);
        a = a * 1/2; 
    }
}