#include<stdio.h>
int main()
{
    int num;
    scanf("%d",&num);
    int start=1;
    int sum=0;
    while(start<=num)
    {
        if(num%start==0)
        {
            sum +=start++;
        }
         printf("%d",sum);
    }
}