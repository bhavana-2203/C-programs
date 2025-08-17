#include<stdio.h>
#include<math.h>
#include<stdlib.h>
int main()
{
    int a,b,min,max;
    printf("Enter a and b values");
    scanf("%d %d",&a,&b);
    max=(a+b +abs(a-b));
     min=(a+b -abs(a-b));
     printf("\n Max value is %d",max);
     printf("\n Min value is %d",min);
}