#include <stdio.h>

int main(void) {
    int n, s;
    scanf("%d %d", &n, &s);

    int answer = s - 4 * n;
    if (answer < 0) {
        answer = 0;
    }

    printf("%d\\n", answer);

    return 0;
}
