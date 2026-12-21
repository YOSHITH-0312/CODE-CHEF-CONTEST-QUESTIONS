#include <stdio.h>

int main(void) {
    int x, y, t, d;
    scanf("%d %d %d %d", &x, &y, &t, &d);

    int chef_position = x * t;
    int bus_position = d + y * t;

    if (chef_position >= bus_position) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }

    return 0;
}
