// #include<stdio.h>
// int main(){
//     int arr[7] = {1,4,2,5,7,8,12};
//     int max = arr[0];
//     for(int i = 1;i<=6;i++){
//         if(max <arr[i]){
//             max = arr[i];
//         }
//     }
//     printf("%d",max);
//     return 0;
// }


#include<stdio.h>
#include<limits.h>
int main(){
    // int arr[7] ={9,2,100,80,4,5,6};
    int arr[7] ={-9,-2,-100,-80,-4,-5,-6};
    int  max = INT_MIN; // sabse chota number or arr ka sabse pehla index ka value arr[0]
    for(int i=0;i<=6;i++){
        if(max<arr[i]){
        max = arr[i];
    }
    }
    printf("%d ",max);
    return 0;
}