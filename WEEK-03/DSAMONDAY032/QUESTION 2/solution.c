#include <stdio.h>

int main(void) {
    int f, c, g;
    scanf("%d %d %d", &f, &c, &g);

    int plan_b_cost = c * g;

    if (f < plan_b_cost) {
        printf("A\n");
    } else if (f > plan_b_cost) {
        printf("B\n");
    } else {
        printf("EQUAL\n");
    }

    return 0;
}
