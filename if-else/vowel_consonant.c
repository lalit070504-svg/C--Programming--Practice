#include<stdio.h>
int main(){
    char ch;
    printf("Enter an Alphabet:");
    scanf("%c",&ch);
    if((ch>='a'&&ch<='z')||(ch>='A'&&ch<='Z'))
    switch(ch){
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'O':
        case 'I':
        case 'U':
        printf("%c is vowel",ch);
        break;
        default:
        printf("%c ic consonant",ch);
    }
    return 0;
}