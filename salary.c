#include<stdio.h>
int main()
{
    int bs,hs,la;
    scanf("%d",&bs);
    if(bs>=10000 && bs<=15000)
    {
        hs=0.15*bs;
        la=0.20*bs;
        printf("hs=%d,la=%d",hs,la);
    }
    else if(bs>=15001 && bs<=50000)
    {
        hs=0.30*bs;
        la=0.35*bs;
        printf("hs=%d,la=%d",hs,la);
    }
    else if(bs>=50001)
    {
       hs=0.40*bs;
        la=0.45*bs;
        printf("hs=%d,la=%d",hs,la);
    }
    else{
        printf("Invalid");
        return 0;
    }
  int totalsalary=bs+hs+la;
  printf("Total salary:%d",totalsalary);
}