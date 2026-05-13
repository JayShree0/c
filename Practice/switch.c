#include<stdio.h>
int main(){
    char ch;
    printf("Enter a character\n");
    scanf("%c",&ch);
    switch(ch)
    {
        case'a':
        case'A':
        case'e':
        case'E':
        case'i':       
        case'o':        
        case'O':       
        case'u':       
        case'U':        

        printf("%c is vowel\n",ch);
        break;
        default:
        printf("%c is a consonant",ch);       

    }
}