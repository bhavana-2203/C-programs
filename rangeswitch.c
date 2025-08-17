#include<stdio.h>
int main()
{
    char ch;
    scanf("%c",&ch);
    ch|=32;
    switch(ch){
        case 'a' ... 'z':printf("Lower");break;
         case 'A' ... 'Z':printf("Upper");break;
          case '0' ... '9':printf("Digit");break;
            default: printf("Digit");break;
    }
}