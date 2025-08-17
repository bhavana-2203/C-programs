#include<stdio.h>
int main()
{
    int num;
    scanf("%d",&num);
    for(int row=num;row>=1;row--)
    {
        for(int spaces=1;spaces<=num-row;spaces++)
        {
            printf(" ");
        }
        for(int col=1;col<2*row;col++)
        {
         printf("*");
        }
        printf("\n");
    }
    return 0;
}