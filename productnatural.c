#include<stdio.h>
int main()
{
    int num;
    scanf("%d",&num);
    int start=1;
    int prod=1;
    while(start<=num)
    {
            prod *=start++;
     }
         printf("%d",prod);
    
}   