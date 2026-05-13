// #include<stdio.h>
// #include<limits.h>
// int main(){
//     int arr[7] = {1,2,3,4,5,6,7};
//     int max = INT_MIN;
//     int smax = INT_MIN;
//     for(int i=0;i<=6;i++){
//         if(max <arr[i]){
//             max = arr[i];
//         }
//     }
//     // max = 7
//     for(int i=0;i<=6;i++){
//     if(arr[i]!=max && smax<arr[i] ){
//         smax = arr[i];
//     }
//     }
//     printf(" max num is %d \n",max);
//     printf(" smax num is %d ",smax);
//     return 0;

// }

#include<stdio.h>
#include<limits.h>
int main(){
    int arr[7] = {5,7,8,4,94,24,5};
    int max = INT_MIN;
    int smax = INT_MIN;

    for(int i=0;i<=1;i++){
        if(max <arr[i]){
            smax = max ; //smax is now pervious max
            max = arr[i]; // max is now new max
        }
        else if (smax<arr[i] && max!=arr[i]){
            smax = arr[i];
        }
    }
    printf("%d ",smax );
    return 0;
}
