#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);

    int previous;
    scanf("%d", &previous);

    int switches = 0;

    for (int i = 1; i < n; i++) {
        int current;
        scanf("%d", &current);

        if (previous % 2 != 0 && current % 2 == 0) {
            switches++;
        }

        previous = current;
    }

    printf("%d\n", switches);
    return 0;
}
