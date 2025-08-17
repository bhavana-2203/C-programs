#include<stdio.h>
int main()
{
    int dd,mm,yy;
    scanf("%d/%d/%d",&dd,&mm,&yy);
     if(yy>=1 && yy<=9999)
     {
        if(mm>=1 && mm<=12)
        {
          if(mm==1||mm==3||mm==5||mm==7||mm==8||mm==10||mm==12)
          {
            if(dd>=1 && dd<=31)
            {
                printf("Valid");
            }
            else{
                printf("Invalid");
            }
          }
          else if(mm==2||mm==4||mm==6||mm==9||mm==11)
          {
            if(dd>=1 && dd<=30)
            {
                printf("Valid");
            }
            else{
                printf("Invalid");
            }
          }
          else if(mm==2)
          {
            if((yy%4==0 && yy%100!=0)|| yy%400==0)
            if(dd>=1 && dd<=29)
            {
                printf("Valid");
            }
            else{
                printf("Invalid");
            }
          }
          else{
            if(dd>=1 && dd<=28)
            {
                printf("Valid");
            }
            else{
                printf("Invalid");
            }
          }
          
          }
          else{
            printf("Invalid");
        }
        }
        else{
            printf("Invalid");
        }
}