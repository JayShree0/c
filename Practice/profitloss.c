// #include<stdio.h>
// int main(){
//     int cp ;
//     printf("Enter cost price : ");
//     scanf("%d",&cp);

//     int sp ;
//     printf("Enter selling price : ");
//     scanf("%d",&sp);

//     int profit(int cp,int sp){
//         return(sp-cp);
//     }

//     if (sp>cp){
//         printf("Profit");
//         // printf("%d",proift=(sp-cp)*100);
//     }
//     if (cp>sp){
//         printf("Lose");
//     }
//     if(sp==cp){
//         printf("No profit No loss");
//     }
//     return 0;
// }

#include <stdio.h>
int Profit(int cp, int sp){
   return (sp - cp);
}
int Loss(int cp, int sp){
   return (cp - sp);
}

int main(){
   int cp,sp;
   printf("enter cp and sp:");
   scanf("%d %d",&cp,&sp);
   if (sp == cp)
      printf("No profit nor Loss");
   else if (sp > cp)
      printf("%d Profit", Profit(cp, sp));
   else
      printf("%d Loss", Loss(cp, sp));
}
