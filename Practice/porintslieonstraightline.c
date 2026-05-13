#include<stdio.h>
int main(){
   double x1,y1,x2,y2,x3,y3,m1,m2;
    printf("Enter the number of all inputs in samne line ");
    scanf("%d %d %d %d %d %d ",&x1,&y1,&x2,&y2,&x3,&y3);

    m1=(y2-y1)/(x2-x1);
    m2=(y3-y2)/(x3-x2);

    if(m1=m2){
        printf("points lie on a straight line");
    }
    else{
        printf("points dont lie on a staright line");
    }
    
}