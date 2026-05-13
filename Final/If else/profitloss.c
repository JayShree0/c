#include<stdio.h>
int main(){
    int cp;
    printf("Enter cp ");
    scanf("%d",&cp);
    int sp;
    printf("Enter sp ");
    scanf("%d",&sp);

    

    if(sp>cp){
        printf("profit");
    }
    if(sp<cp){
        printf("Loss");
    }
    if(sp==cp){
        printf("No profit No loss");
    }

    return 0;

}