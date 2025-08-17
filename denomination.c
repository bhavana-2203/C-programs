#include <stdio.h>
int main() {
    int amount;
    int d200, d100, d50, d20, d10, d5, d2, d1;
    printf("Enter the amount: ");
    scanf("%d", &amount);
    d200 = amount / 200;
    amount = amount % 200;
    
    d100 = amount / 100;
    amount = amount % 100;

    d50 = amount / 50;
    amount = amount % 50;

    d20 = amount / 20;
    amount = amount % 20;

    d10 = amount / 10;
    amount = amount % 10;

    d5 = amount / 5;
    amount = amount % 5;

    d2 = amount / 2;
    amount = amount % 2;

    d1 = amount;

    printf("Minimum number of denominations:\n");
    if(d200) printf("200 x %d\n", d200);
    if(d100) printf("100 x %d\n", d100);
    if(d50)  printf("50  x %d\n", d50);
    if(d20)  printf("20  x %d\n", d20);
    if(d10)  printf("10  x %d\n", d10);
    if(d5)   printf("5   x %d\n", d5);
    if(d2)   printf("2   x %d\n", d2);
    if(d1)   printf("1   x %d\n", d1);

    return 0;
}
