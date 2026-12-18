#include <stdio.h>

int main(void) {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n;
        scanf("%d", &n);

        int a[n];
        for (int i = 0; i < n; i++) {
            scanf("%d", &a[i]);
        }

        int count = 0;

        for (int i = 1; i < n; i++) {
            if (a[i] == a[i - 1]) {
                continue;
            }

            for (int j = i - 1; j >= 0; j--) {
                if (a[i] == a[j]) {
                    count++;
                    break;
                }
            }
        }

        printf("%d\\n", count);
    }

    return 0;
}
