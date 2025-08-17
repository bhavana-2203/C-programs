#include<stdio.h>
int main()
{
    int num;
    scanf("%d",&num);
    int dig=0,den=1;
    while(den<=num)
    {
        den *=10;
        dig++;
    }
    printf("%d",dig);
}

 