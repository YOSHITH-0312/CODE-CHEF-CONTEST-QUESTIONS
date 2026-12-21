#include <stdio.h>

int main(void) {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n;
        scanf("%d", &n);

        int tara[n], neel[n];

        for (int i = 0; i < n; i++) {
            scanf("%d", &tara[i]);
        }

        for (int i = 0; i < n; i++) {
            scanf("%d", &neel[i]);
        }

        int tara_current = 0, neel_current = 0;
        int tara_max = 0, neel_max = 0;

        for (int i = 0; i < n; i++) {
            if (tara[i] > 0) {
                tara_current++;
                if (tara_current > tara_max) {
                    tara_max = tara_current;
                }
            } else {
                tara_current = 0;
            }

            if (neel[i] > 0) {
                neel_current++;
                if (neel_current > neel_max) {
                    neel_max = neel_current;
                }
            } else {
                neel_current = 0;
            }
        }

        if (tara_max > neel_max) {
            printf("TARA\n");
        } else if (neel_max > tara_max) {
            printf("NEEL\n");
        } else {
            printf("DRAW\n");
        }
    }

    return 0;
}
