#include<stdio.h>
#include<math.h>
int scan();
int prime(int);
int main()
{
 int num=scan();
 int result=prime(num);
 printf("%d",result);
}
int prime(int num)
{
    if(num<=1) return 0;
    int count=0;
    for(int itr=2;itr<=sqrt(num);itr++)
    {
        if(num%itr==0)
        {
            count++;
            break;
        }
    }
    return(count)?0:1;
}
int scan()
{
    int num;
    scanf("%d",&num);
    return num;
}