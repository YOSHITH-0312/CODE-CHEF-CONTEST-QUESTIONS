#include <stdio.h>

int main(void) {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n;
        scanf("%d", &n);

        int freq[101] = {0};

        for (int i = 0; i < n; i++) {
            int x;
            scanf("%d", &x);
            freq[x]++;
        }

        int anonymous = 0;
        int single_groups = 0;

        for (int value = 1; value <= n; value++) {
            if (freq[value] >= 2) {
                anonymous += freq[value];
            } else if (freq[value] == 1) {
                single_groups++;
            }
        }

        if (single_groups >= 2) {
            anonymous += 2;
        } else if (single_groups == 1) {
            anonymous += 1;
        }

        printf("%d\\n", anonymous);
    }

    return 0;
}
