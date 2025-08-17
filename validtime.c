#include <stdio.h>
int main() 
{
    int hh,mm,ss;
    scanf("%d:%d:%d",&hh,&mm,&ss);
    if(hh>=0 &&hh<=23){
        if(mm>=0 && mm<=59)
        {
            if(ss>=0 && ss<=59)
            {
                printf("Valid time");
            }
            else{
                printf("Invalid time");
            }
        }
        else{
            printf("Invalid time");
        }
    }
    else{
        printf("Invalid time");
    }
}
