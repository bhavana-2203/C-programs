#include<stdio.h>
int main()
{
    int hh1,hh2,mm1,mm2,ss1,ss2;
    int diff,diffh,diffm,diffs;
    scanf("%d:%d:%d",&hh1,&mm1,&ss1);
    scanf("%d:%d:%d",&hh2,&mm2,&ss2);
    int time1= hh1*3600+mm1*60+ss1;
     int time2= hh2*3600+mm2*60+ss2;
    if(time1>time2) diff=time1-time2; 
    else diff=time2-time1;
    diffh=diff/3600;
    diff=diff%3600;
    diffm=diff/60;
    diffs=diff%60;
    printf("%d :%d: %d",diffh,diffm,diffs);
}