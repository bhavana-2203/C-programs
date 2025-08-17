#include<stdio.h>
#include<stdlib.h>
#include<math.h>
int main()
{
    int a,b,c;
    printf("Enter three values");
    scanf("%d %d %d",&a,&b,&c);
    printf("\n Before Swapping values are a=%d b=%d c=%d",a,b,c);
    a=a+b+c;
    b=a-(b+c);
     c=a-(b+c);
      a=a-(b+c);
      printf("After swapping values are a=%d b=%d c=%d",a,b,c);
    return 0;
}