#include<stdio.h>
#include<stdlib.h>
#include<math.h>
int main()
{
    int a,b;
    printf("Enter two values");
    scanf("%d %d",&a,&b);
    printf("\n Before Swapping values are a=%d b=%d ",a,b);
    a=a^b;
    b=a^b;
    a=a^b;
     printf("\n After Swapping values are a=%d b=%d",a,b);
    return 0;
}