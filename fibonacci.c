#include<stdio.h>
int fibonacci(int);
void main()
{
    int num;
    scanf("%d",&num);
    printf("%d",fibonacci(num-1));
}   

int fibonacci(int num)
{
    if(num<=1) return num;
    return fibonacci(num-1) +fibonacci(num-2);
}