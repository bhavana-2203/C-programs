#include<stdio.h>
#define op(a,b) (a+b)
int main()
{
    int x,y;
    printf("Enter x and y values:");
    scanf("%d %d",&x,&y);
    int sum=op(x,y);
    printf("Sum of x and y is %d",sum);
    return 0;
} 