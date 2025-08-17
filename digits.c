#include<stdio.h>
int main()
{
    int num;
    scanf("%d",&num);
    int dig=0;
    while(num)
    {
        num /=10;
        dig++;
    }
    printf("%d",dig);
}

 