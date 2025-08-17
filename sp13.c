#include<stdio.h>
int main()
{
    int num;
    scanf("%d",&num);
    for(int row=1;row<=num;row++,printf("\n"))
    {
        for(int space=1;space<row;space++)
        {
            printf(" ");
        }
        for(int star=1;star<=row;star++)
        {
            printf("* ");
        }
    }
    return 0;
}