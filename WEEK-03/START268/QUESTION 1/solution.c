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

        int min_price = a[0];
        int total = 0;

        for (int i = 0; i < n; i++) {
            if (a[i] < min_price) {
                min_price = a[i];
            }
            total += min_price;
        }

        printf("%d\n", total);
    }

    return 0;
}
