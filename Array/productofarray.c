#include<stdio.h>
int main(){
    int pro[5] = {1,2,3,4,5};
    int result  = 1;
    for(int i = 0;i<=4;i++){
        result = result * (pro[i]);
    }
    printf("%d",result);
    return 0;
}