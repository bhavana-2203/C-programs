#include<stdio.h>
#define op(num) ((num%2==0)?"even":"odd")
int main()
{
    int num;
    printf("Enter number:");
    scanf("%d",&num);
    printf("The number is %s",op(num));
    return 0;
}