#include <stdio.h>

int main() {
    int d1, m1, y1;
    int d2, m2, y2;
    int days1 = 0, days2 = 0, diff;

    printf("Enter first date (dd/mm/yyyy): ");
    scanf("%d/%d/%d", &d1, &m1, &y1);

    printf("Enter second date (dd/mm/yyyy): ");
    scanf("%d/%d/%d", &d2, &m2, &y2);

    if (y1 >= 0 && m1 >= 1 && m1 <= 12 && d1 >= 1 && d1 <= 31) {
        days1 = y1 * 365 + m1 * 30 + d1;
    }

    if (y2 >= 0 && m2 >= 1 && m2 <= 12 && d2 >= 1 && d2 <= 31) {
        days2 = y2 * 365 + m2 * 30 + d2;
    }

    if (days1 > days2)
        diff = days1 - days2;
    else
        diff = days2 - days1;

    printf("Difference between dates = %d \n", diff);

    return 0;
}
