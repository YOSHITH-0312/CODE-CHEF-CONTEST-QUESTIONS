#include <stdio.h>

int main(void) {
    int x, p, m;

    if (scanf("%d %d %d", &x, &p, &m) != 3) {
        return 0;
    }

    int paid_rides = (x >= 5) ? (x - 1) : x;
    int total_cost = paid_rides * p;

    if (m >= total_cost) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }

    return 0;
}
