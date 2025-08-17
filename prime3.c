#include<stdio.h>
int main()
{
    int num;
    scanf("%d",&num);
    int count=0;
    for(int itr=2;itr<=(num/2);itr++)
    {
        if(!(num%itr))
        {
            count++;
        }
    }
    printf(count==0?"Prime":"Composite");
}