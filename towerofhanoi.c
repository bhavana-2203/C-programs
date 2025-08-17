#include<stdio.h>
void towers_of_hanoi(int,char,char,char);
void main()
{
    int num;
    scanf("%d",&num);
    towers_of_hanoi(num,'A','B','C');
}   
void towers_of_hanoi(int num,char src,char aux,char dest)
{
    if(num==0)  return;
    towers_of_hanoi(num-1,src,dest,aux);
    printf("%c -> %c\n",src,dest);
    towers_of_hanoi(num-1,aux,src,dest);
}
