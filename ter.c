#include<stdio.h>
int main()
{
    int num;
    scanf("%d",&num);
    printf((num&1)?"odd": "even");
}