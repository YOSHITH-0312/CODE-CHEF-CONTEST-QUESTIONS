#include <stdio.h>

int main(void) {
    int g, r, t;
    scanf("%d %d %d", &g, &r, &t);

    int position = t % (g + r);

    if (position >= g) {
        printf("RED\n");
    } else {
        printf("GREEN\n");
    }

    return 0;
}
