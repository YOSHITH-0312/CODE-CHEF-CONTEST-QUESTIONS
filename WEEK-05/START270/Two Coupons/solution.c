#include <stdio.h>

int main(void) {
    int x, y;
    scanf("%d %d", &x, &y);

    int minimum_amount = (x / 10) * 9 - y;
    printf("%d\n", minimum_amount);

    return 0;
}
