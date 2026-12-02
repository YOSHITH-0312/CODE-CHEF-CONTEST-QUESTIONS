#include <stdio.h>

int main(void) {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n;
        scanf("%d", &n);

        int lamps[101] = {0};

        for (int k = 1; k <= n; k++) {
            for (int j = k; j <= n; j += k) {
                lamps[j] = !lamps[j];
            }

            if (k < n && lamps[k]) {
                lamps[k + 1] = !lamps[k + 1];
            }
        }

        int count = 0;
        for (int i = 1; i <= n; i++) {
            if (lamps[i]) {
                count++;
            }
        }

        printf("%d\n", count);
    }

    return 0;
}
