#include<stdio.h>
int main()
{
    int num1,num2;
    printf("Enter 2 values");
    scanf("%d %d",&num1,&num2);
    int result= (num1>=num2) * num1 + (num2>=num1) * num2;
    printf("%d",result);
}
