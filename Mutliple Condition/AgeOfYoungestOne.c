#include<stdio.h>
int main(){
    int ram,shyam,ajay;
    printf("Enter the age : ");
    scanf("%d %d %d",&ram,&shyam,&ajay);

    if (ram<shyam && ram<ajay){
        printf("Ram is youngest ");
    }
    if (shyam<ram && shyam<ajay){
        printf("shyam is youngest ");
    }
    if (ajay<ram && ajay<shyam){
        printf("ajayn is youngest");
    }
    return 0;
}